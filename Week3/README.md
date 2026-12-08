# Week 3 programming lab

Open **Week3.ino** in the Arduino IDE, then select the **Course.ino** tab. In **STUDENT EDIT 1** you name and store gaits. In **STUDENT EDIT 2** you put them in order for an obstacle course. Upload once to try the whole sequence.

## Run three walks

| Run | Change | What to look for |
| --- | --- | --- |
| 1 · Starter tripod | Upload the starter and press **Forward**. This tests the first course row's gait until you press **Stop**. | Can you name the three legs in each group? |
| 2 · Longer push | Copy the `tripod` definition, name the copy `longPush`, and change its duty from `50` to `75`. Put `longPush` in the first course row and upload. | Does a longer push help this robot finish faster or stay straighter? |
| 3 · Wave | Put `wave` in the first course row and upload. It also uses 75% duty, but each leg has its own start beat. | Predict which leg follows the front left leg. Watch a few cycles and check. |

Each run uses the same robot, legs, and lane. Record duty, start beats, time, and whether the robot stayed in its lane. Rotate the coder, driver, and observer.

## Build an obstacle course

1. Sketch a route. Mark where the robot should switch gait, start a turn, and finish. Try different gaits on the same ramp, uneven patch, or narrow walkway before choosing one for each section.
2. Edit the rows in `course[]`. For example, `{WALK, wave, 6000}` walks forward with the wave for six seconds. `{LEFT, tripod, 1500}` turns left in place with the tripod for one and a half seconds. `RIGHT` turns the other way, `REVERSE` backs up, and `STAND` pauses for the row's duration. Copy, reorder, or remove rows to match your route.
3. Press **Run course**. The robot starts at row one, plays the rows once in order, and stands at the end. **Stop** ends the run at any step. **Forward** takes over for a manual gait test. After either, **Run course** starts again at row one. The Serial Monitor also accepts `r` for the course, `w` for Forward, and `q` for Stop at 57600 baud.
4. Time a turn on your surface and tune its duration until the robot lines up with the next obstacle. The robot uses elapsed time to switch rows. Start each trial at the same mark and heading, change one setting, and record where it finishes.

## Flash and drive

1. Install **Arduino SAMD Boards** in Boards Manager. Install **DynamixelShield** and **WiFiNINA** in Library Manager, including their dependencies. Do this on each laptop before class.
2. Use the `f26outreachgait` branch or unzip your instructor's copy. Plug in the board with a micro-USB data cable. Open **Week3/Week3.ino** from the repository root. Select **Arduino MKR WiFi 1010** and its port.
3. Click **Verify**, then **Upload**. An instructor checks the robot and connects its normal motor power following the kit's assembly instructions. Remove the USB cable before floor runs.
4. Join the robot's own Wi-Fi network and open **http://10.0.0.1/**. The page shows the duty and six start beats for the Forward test. During a course, refresh the page to see the current row and its gait settings.
5. Stop before retrieving the robot. Reconnect USB for each edit. After upload, rejoin its Wi-Fi and reopen the page. If using one laptop, teams take turns editing while the other students predict and time.
6. To restore the starter course, copy **Week3/Course.ino** from the downloaded repository again and upload. To run the regular MiniRHex software another week, open **MiniRHex/MiniRHex.ino** and follow the repository's setup instructions.
