void showClassControls(WiFiClient &client) {
  client.println("HTTP/1.1 200 OK");
  client.println("Content-Type: text/html; charset=utf-8");
  client.println("Cache-Control: no-store");
  client.println("Connection: close");
  client.println();
  client.print(F("<!doctype html><html lang=en><meta name=viewport content='width=device-width,initial-scale=1'>"
                 "<title>MiniRHex gait lab</title><style>"
                 "body{font:1.2rem system-ui;max-width:28rem;margin:2rem auto;padding:0 1rem}"
                 "form{display:inline-block;margin-right:.6rem}button{padding:.7rem 1.2rem;font:inherit}"
                 "</style><h1>MiniRHex gait lab</h1><p>Duty cycle: <b>"));
  client.print(dutyPercent);
  client.print(F("%</b></p><p>Start beats: <b>"));
  for (int leg = 0; leg < 6; leg++) {
    if (leg > 0) client.print(' ');
    client.print(startBeat[leg]);
  }
  client.print(F("</b></p><p>Cycle time: 2 seconds</p>"
                 "<form action=/walk method=post><button>Forward</button></form>"
                 "<form action=/stop method=post><button>Stop</button></form></html>"));
}
