// Week 3 | Program a MiniRHex gait
// Run the starter once. Then change ONE thing, predict what will happen,
// and upload again. Use Forward and Stop on your robot's Wi-Fi page.

// ========== STUDENT EDIT 1 | HOW LONG DOES ONE FOOT PUSH? ==========
// Start at 50. Try 75. The whole cycle still takes 2 seconds.
// How much time does that leave for the foot to swing back?
constexpr int dutyPercent = 50;
// ======================= END STUDENT EDIT 1 =======================

// ========== STUDENT EDIT 2 | WHICH LEGS START TOGETHER? ===========
// Each number is a start beat from 0 to 5. Equal beats move together.
// Motor order: left front, middle, back | right front, middle, back.
// Starter tripod: {0, 3, 0, 3, 0, 3}. Which three share beat 0?
// Challenge: use each beat once to make a wave. Choose who goes first.
constexpr int startBeat[] = {0, 3, 0, 3, 0, 3};
// ======================= END STUDENT EDIT 2 =======================

#include <WiFiNINA.h>
void showClassControls(WiFiClient &client);

// The checks and robot controls live in the other tabs.
#include "edit_checks.h"
