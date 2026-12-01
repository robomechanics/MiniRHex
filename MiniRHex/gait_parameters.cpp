#include "gait_parameters.h"

Gait walk_gait;

void updateGaitParams(Gait &gait, int dutyPercent, const int startBeat[6]) {
  // Keep the MiniRHex period, angles and motor gains fixed between trials.
  for (int leg = 1; leg <= 6; leg++) {
    gait.period[leg] = 2000;                        // milliseconds per cycle
    gait.duty[leg] = dutyPercent / 100.0f;          // fraction spent pushing
    gait.phase[leg] = startBeat[leg - 1] / 6.0f;    // delay as a cycle fraction
    gait.sweep[leg] = 40.0f;
    gait.down[leg] = 20.0f;
  }
  gait.pronk = false;
  gait.kp = 0.05f;
  gait.kd = 1.0f;
}
