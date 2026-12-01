# Week 3 programming lab

Open **Week3.ino** in the Arduino IDE. Both edits are on the first tab. Search for **STUDENT EDIT 1** or **STUDENT EDIT 2** to jump to a block. There is one editable line inside each pair of markers.

## Run three walks

| Run | Change | What to look for |
| --- | --- | --- |
| 1 · Starter tripod | Upload the starter. Duty is 50%. Start beats are `{0, 3, 0, 3, 0, 3}`. | Can you name the three legs in each group? |
| 2 · Longer push | Change `dutyPercent` to `75`. Keep the six start beats. | Does a longer push help this robot finish faster or stay straighter? |
| 3 · Wave | Keep 75%. In `startBeat[]`, give each leg a different beat from 0 through 5. | Predict which leg follows the front left leg. Watch a few cycles and check. |

Each run uses the same robot, legs, and lane. Record duty, start beats, time, and whether the robot stayed in its lane. Rotate the coder, driver, and observer. For the final race, upload the team's choice and explain it with one result.

## Flash and drive

1. Install **Arduino SAMD Boards** in Boards Manager. Install **DynamixelShield** and **WiFiNINA** in Library Manager, including their dependencies. Do this on each laptop before class.
2. Unzip the repository. Plug in the board with a micro-USB data cable. Open **Week3/Week3.ino** from the repository root. Select **Arduino MKR WiFi 1010** and its port.
3. Click **Verify**, then **Upload**. An instructor checks the robot and connects its normal motor power following the kit's assembly instructions. Remove the USB cable before floor runs.
4. Join the robot's own Wi-Fi network and open **http://10.0.0.1/**. The classroom page shows the duty cycle and all six start beats compiled into that robot. Check them against the first tab. Start on **Forward** and end on **Stop**.
5. Stop before retrieving the robot. Reconnect USB for each edit. After upload, rejoin its Wi-Fi and reopen the page. If using one laptop, teams take turns editing while the other students predict and time.
6. To return to the starter, set `dutyPercent` to `50` and `startBeat[]` to `{0, 3, 0, 3, 0, 3}`, then upload. To run the regular MiniRHex software another week, open the original **MiniRHex/MiniRHex.ino** and follow the repository's setup instructions.