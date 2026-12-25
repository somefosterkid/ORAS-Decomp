//@flags: fpreg
//! 0x0040F200 sub_main_0040F200
#include "types.h"
#include "main/PointerEval.h"
#include "main/sub_main_0040F0DC.h"
#include "main/sub_main_00201FB8.h"
#include "main/sub_main_001461F4.h"

static __forceinline bool Ask1(s64 time) {
    if (time > (sub_main_0040F0DC()).m_0) {
        return true;
    }
    return false;
}

extern "C" s32 sub_main_0040F200(PointerStamp *out, s32 year, s32 month, s32 day, s32 hour, s32 minute, s32 second) {
    if (!sub_main_00201FB8(year, month, day, hour, minute, second, 0)) {
        return false;
    }
    s32 days = sub_main_001461F4(year, month, day);
    s32 clock = second + (minute + hour * 60) * 60;
    s64 time = clock + (s64)days * 86400;
    if (time < (sub_main_0040F174()).m_0) {
        *out = sub_main_0040F174();
    } else if (Ask1(time)) {
        *out = sub_main_0040F0DC();
    } else {
        s64 inside = time;  // needed for the match
        out->m_0 = inside;
    }
    return true;
}
