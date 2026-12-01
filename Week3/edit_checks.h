#pragma once

static_assert(dutyPercent >= 50 && dutyPercent <= 75,
              "EDIT 1: Choose a duty percentage from 50 to 75.");
static_assert(sizeof(startBeat) / sizeof(startBeat[0]) == 6,
              "EDIT 2: Give one start beat for each of the six legs.");

constexpr bool validBeat(int beat) {
  return beat >= 0 && beat <= 5;
}
static_assert(validBeat(startBeat[0]) && validBeat(startBeat[1]) &&
              validBeat(startBeat[2]) && validBeat(startBeat[3]) &&
              validBeat(startBeat[4]) && validBeat(startBeat[5]),
              "EDIT 2: Each start beat must be a whole number from 0 to 5.");
