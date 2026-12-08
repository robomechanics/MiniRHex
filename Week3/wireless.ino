/*
  Based on the "Web Server Access Point (AP) Mode with MKR WiFi 1010" tutorial
  https://docs.arduino.cc/tutorials/mkr-wifi-1010/web-server-ap-mode
*/

#include <WiFiNINA.h>
#include <utility/wifi_drv.h>

WiFiServer server(80);
const int RED = 25;
const int GREEN = 26;
const int BLUE = 27;

void begin_wifi() {
  WiFiDrv::pinMode(GREEN, OUTPUT);
  WiFiDrv::pinMode(RED, OUTPUT);
  WiFiDrv::pinMode(BLUE, OUTPUT);
  WiFiDrv::analogWrite(GREEN, 0);
  WiFiDrv::analogWrite(RED, 0);
  WiFiDrv::analogWrite(BLUE, 0);

  if (WiFi.status() == WL_NO_MODULE) {
    Serial.println("No WiFi module present");
    return;
  }
  if (WiFi.firmwareVersion() < WIFI_FIRMWARE_LATEST_VERSION) {
    Serial.println("Please upgrade the WiFi firmware");
  }
  WiFi.config(IPAddress(10, 0, 0, 1));
  if (WiFi.beginAP(get_ssid().c_str()) != WL_AP_LISTENING) {
    Serial.println("Creating WiFi network failed");
    return;
  }
  server.begin();
  wifi = true;

  Serial.print("SSID: ");
  Serial.println(WiFi.SSID());
  Serial.print("Website: http://");
  Serial.println(WiFi.localIP());
}

char update_wifi() {
  if (WiFi.status() == WL_AP_LISTENING) {
    WiFiDrv::analogWrite(RED, 0);
    WiFiDrv::analogWrite(GREEN, 20);
    WiFiDrv::analogWrite(BLUE, 0);
  } else if (WiFi.status() == WL_AP_CONNECTED) {
    WiFiDrv::analogWrite(RED, 0);
    WiFiDrv::analogWrite(GREEN, 0);
    if (millis() % 250 > 125) {
      WiFiDrv::analogWrite(BLUE, 20);
    } else {
      WiFiDrv::analogWrite(BLUE, 0);
    }
  } else {
    WiFiDrv::analogWrite(RED, 20);
    WiFiDrv::analogWrite(GREEN, 0);
    WiFiDrv::analogWrite(BLUE, 0);
  }
  // Service one small piece per control loop so a slow browser cannot pause a leg.
  static WiFiClient client;
  static String line;
  static unsigned long openedAt = 0;
  static bool firstLine = true;
  static char command = 0;
  if (!client || !client.connected()) {
    client = server.available();
    if (!client) return 0;
    line = "";
    firstLine = true;
    command = 0;
    openedAt = millis();
  }
  if (millis() - openedAt > 2000) {
    client.stop();
    return 0;
  }

  for (int i = 0; i < 96 && client.available(); i++) {
    char c = client.read();
    if (c == '\n') {
      if (firstLine) {
        if (line == "POST /walk HTTP/1.1" || line == "POST /walk HTTP/1.0") command = 'w';
        if (line == "POST /course HTTP/1.1" || line == "POST /course HTTP/1.0") command = 'r';
        if (line == "POST /stop HTTP/1.1" || line == "POST /stop HTTP/1.0") command = 'q';
        firstLine = false;
      } else if (line.length() == 0) {
        if (command) {
          client.println("HTTP/1.1 303 See Other");
          client.println("Location: /");
          client.println("Connection: close");
          client.println();
        } else {
          showClassControls(client);
        }
        client.stop();
        return command;
      }
      line = "";
    } else if (c != '\r' && line.length() < 160) {
      line += c;
    }
  }
  return 0;
}

String get_ssid() {
  int id = get_id();
  switch(id) {
    case 0x0A0A: return "GANDALF";
    case 0x2245: return "IRIS";
    case 0x2238: return "PUMPKIN";
    case 0x322D: return "GOLDILOCKS";
    case 0x0A2B: return "SHADOW";
    case 0x1518: return "ZEBRA";
    // Add your robot's name here!
    // You can find the last 4 digits of the SN under Tools > Get Board Info,
    // or just look at the default name of the robot's Wi-Fi network
    default:
      String ssid = String(id, HEX);
      while (ssid.length() < 4) ssid = "0" + ssid;
      ssid.toUpperCase();
      return "MINIRHEX-" + ssid;
  }
}

int get_id() {
  #define SERIAL_NUMBER_WORD_0  *(volatile uint32_t*)(0x0080A00C)
  #define SERIAL_NUMBER_WORD_1  *(volatile uint32_t*)(0x0080A040)
  #define SERIAL_NUMBER_WORD_2  *(volatile uint32_t*)(0x0080A044)
  #define SERIAL_NUMBER_WORD_3  *(volatile uint32_t*)(0x0080A048)
  return SERIAL_NUMBER_WORD_3 & 0xFFFF;  // Last 4 hexadecimal digits of SN
}
