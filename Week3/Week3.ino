// Open the Course.ino tab to edit your gaits and obstacle course.
// Upload, join the robot's Wi-Fi, and open http://10.0.0.1/.
// Forward tests the first row's gait. Run course plays all the rows once.

#include <WiFiNINA.h>
#include "course.h"

void applyMotion(Motion motion, const GaitPattern &pattern, uint32_t now);
void showClassControls(WiFiClient &client);
