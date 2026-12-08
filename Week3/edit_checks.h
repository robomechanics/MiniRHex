#pragma once

#include "course.h"

constexpr size_t courseLength = sizeof(course) / sizeof(course[0]);

constexpr bool validBeat(int beat) {
  return beat >= 0 && beat <= 5;
}

constexpr bool validPattern(const GaitPattern &p) {
  return p.dutyPercent >= 50 && p.dutyPercent <= 75 &&
         validBeat(p.startBeat[0]) && validBeat(p.startBeat[1]) &&
         validBeat(p.startBeat[2]) && validBeat(p.startBeat[3]) &&
         validBeat(p.startBeat[4]) && validBeat(p.startBeat[5]);
}

constexpr bool validCourse(size_t i) {
  return i == courseLength ||
         (validPattern(course[i].pattern) && course[i].durationMs > 0 && validCourse(i + 1));
}

static_assert(courseLength > 0, "Add at least one row to the course.");
static_assert(validCourse(0), "Check Course.ino. Each row needs duty 50 to 75, beats 0 to 5, and a positive time in ms.");
