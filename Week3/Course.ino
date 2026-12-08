// STUDENT EDIT 1 | Give each gait a name, a duty percentage, and six start beats.
// Duty is the percent of a 2-second cycle spent pushing (50 to 75).
// Beats run from 0 to 5. Legs with the same beat push together.
// Leg order is left front, middle, back, then right front, middle, back.
constexpr GaitPattern tripod = {50, {0, 3, 0, 3, 0, 3}};
constexpr GaitPattern wave   = {75, {0, 1, 2, 3, 4, 5}};
constexpr GaitPattern pairs  = {65, {0, 2, 4, 4, 0, 2}};

// STUDENT EDIT 2 | Write your course in the order the robot should travel.
// Each row gives a motion, a gait from above, and a time in milliseconds.
// Choose WALK (forward), LEFT, RIGHT, REVERSE, or STAND. 1000 ms = 1 second.
constexpr CourseStep course[] = {
  {WALK,  tripod, 4000},  // Approach the ramp.
  {WALK,  wave,   6000},  // Try the wave on the ramp.
  {LEFT,  tripod, 1500},  // Turn toward the uneven ground.
  {WALK,  pairs,  4000},  // Cross the uneven ground.
  {RIGHT, tripod, 1000},  // Line up with the narrow walkway.
  {WALK,  wave,   4000},  // Follow the walkway. The robot stops after the last row.
};
