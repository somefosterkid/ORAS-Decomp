#pragma once
#include "types.h"

// SDK time span in nanoseconds, passed by value (name from the SDK's public nn::fnd::TimeSpan).
struct TimeSpan {
    s64 m_ns;

    TimeSpan() {}
    TimeSpan(s64 ns) : m_ns(ns) {}

    static TimeSpan FromMilliSeconds(s64 ms) { return TimeSpan(ms * 1000 * 1000); }
    s64 GetNanoSeconds() const { return m_ns; }
};
