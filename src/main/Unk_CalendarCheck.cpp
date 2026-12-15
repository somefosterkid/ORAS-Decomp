#include "types.h"

// A date converter (code.bin 0x001462AC, split from 0x0014624C): returns a struct whose first word is a year.
// Name and signature guessed.
struct Unk_DateVal { s32 m_year; s32 m_4; };
Unk_DateVal sub_001462AC(u32 a, u32 b, s32 c);

// Is year/month/day a real date inside the supported year range?
//! 0x00201D9C sub_00201D9C
bool sub_00201D9C(s32 year, s32 month, s32 day) {
    s32 dayIn = day;
    s32 days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    long long lo = sub_001462AC(0, 0, -0x8EAC).m_year;
    long long hi = sub_001462AC(0, 0, 0x10F14).m_year;
    if ((long long)year < lo) return false;
    if ((long long)hi < (long long)year) return false;
    if ((u32)(month - 1) >= 12) return false;
    s32 n;
    if (month == 2) {
        s32 leap;
        if (year % 400 == 0) leap = 1;
        else if (year % 100 == 0) leap = 0;
        else leap = (year & 3) == 0;
        n = days[1] + leap;
    } else {
        n = days[month - 1];
    }
    return dayIn >= 1 && n >= dayIn;
}
