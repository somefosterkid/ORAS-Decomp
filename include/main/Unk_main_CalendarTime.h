#ifndef UNK_MAIN_CALENDARTIME_H
#define UNK_MAIN_CALENDARTIME_H

#include "types.h"

struct Unk_main_CalendarTime;

// days since the epoch -> calendar date; unused outputs are null
extern "C" void sub_main_001462AC(s32 *year, s32 *month, s32 *day, s32 days);
extern "C" s32 sub_main_0013EA50(const Unk_main_CalendarTime *t);   // minute
extern "C" s32 sub_main_0013EAC0(const Unk_main_CalendarTime *t);   // second

// A span of time in nanoseconds
struct Unk_main_CalendarSpan {
    s64 m_ns;

    static Unk_main_CalendarSpan FromNs(s64 ns) { Unk_main_CalendarSpan s; s.m_ns = ns; return s; }
    static Unk_main_CalendarSpan FromMilliSeconds(s64 v) { return FromNs(v * 1000000LL); }
    static Unk_main_CalendarSpan FromSeconds(s64 v) { return FromNs(v * 1000000000LL); }
    static Unk_main_CalendarSpan FromMinutes(s64 v) { return FromNs(v * 60000000000LL); }
    static Unk_main_CalendarSpan FromHours(s64 v) { return FromNs(v * 3600000000000LL); }

    // upper 64 bits of the signed 128-bit product, from four 32-bit partial products
    static s64 MulHigh(s64 u, s64 v)
    {
        u64 u0 = (u32)u;
        s64 u1 = u >> 32;
        u64 v0 = (u32)v;
        s64 v1 = v >> 32;
        u64 w0 = u0 * v0;
        s64 t = u1 * v0 + (w0 >> 32);
        s64 w1 = (u32)t;
        s64 w2 = t >> 32;
        w1 += u0 * v1;
        return u1 * v1 + w2 + (w1 >> 32);
    }
    // m_ns / 60000000000 by its reciprocal (2^92 / 60000000000)
    s64 GetMinutes() const
    {
        s64 q = MulHigh(m_ns, 0x12533FE68FD3D1DLL);
        q >>= 28;
        q += (u64)m_ns >> 63;
        return q;
    }
};

// adds the span to *t in place and returns t
extern "C" Unk_main_CalendarTime *sub_main_00118F04(Unk_main_CalendarTime *t, const Unk_main_CalendarSpan *span);

// A point in time: milliseconds relative to 2000-01-01
struct Unk_main_CalendarTime {
    s64 m_ms;

    s64 GetAbsoluteMs() const { return m_ms + 0x395F7CFC8400LL; }
    s32 GetDayCount() const { return (s32)(GetAbsoluteMs() / 86400000 - 730119); }
    s32 GetMsOfDay() const { return (s32)(GetAbsoluteMs() % 86400000); }
    s32 GetHour() const { return GetMsOfDay() / 3600000 % 24; }
    s32 GetMinute() const { return sub_main_0013EA50(this); }
    s32 GetSecond() const { return sub_main_0013EAC0(this); }
    s32 GetMilliSecond() const { return GetMsOfDay() % 1000; }

    Unk_main_CalendarSpan operator-(const Unk_main_CalendarTime &other) const
    {
        return Unk_main_CalendarSpan::FromMilliSeconds(m_ms - other.m_ms);
    }
    Unk_main_CalendarTime operator+(const Unk_main_CalendarSpan &span) const
    {
        Unk_main_CalendarTime r = *this;
        return *sub_main_00118F04(&r, &span);
    }
};

// builds a time from its calendar parts
extern "C" Unk_main_CalendarTime sub_main_001335C4(s32 year, s32 month, s32 day, s32 hour, s32 minute, s32 second, s32 milliSecond);

#endif
