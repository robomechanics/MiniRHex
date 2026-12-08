#pragma once

#include <stddef.h>
#include <stdint.h>
#include "leg_info.h"

struct GaitPattern {
  int dutyPercent;
  int startBeat[6];

  // A fixed-size aggregate alone would silently fill missing beats with zeros.
  template <size_t N>
  constexpr GaitPattern(int duty, const int (&beats)[N])
      : dutyPercent(duty), startBeat{beats[0], beats[1], beats[2],
                                     beats[3], beats[4], beats[5]} {
    static_assert(N == 6, "Give each gait exactly six start beats.");
  }
};

struct CourseStep {
  Motion motion;
  const GaitPattern &pattern;
  int32_t durationMs;
};
