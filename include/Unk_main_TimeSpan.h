#ifndef G6_UNK_MAIN_TIMESPAN_H
#define G6_UNK_MAIN_TIMESPAN_H

#include "types.h"

// by-value nanosecond span passed to the sleep call 0x00133218 (name guessed)
struct Unk_main_TimeSpan {
    s64 m_ns;
    static Unk_main_TimeSpan Nanoseconds(s64 ns) {
        Unk_main_TimeSpan span;
        span.m_ns = ns;
        return span;
    }
};

#endif
