//@flags: fpreg
//! DllField:0x000526CC sub_DllField_000526CC
#include "types.h"
#include "Unk_Time64.h"
#include "DllField/Unk_DllField_TimerWork_000526CC.h"

extern "C" Unk_DllField_TimerWork_000526CC *sub_DllField_00001048(void);
extern "C" void sub_DllField_00000860(Unk_Time64 *t);
extern "C" void sub_DllField_00000808(Unk_Time64 *t);
extern "C" s64 sub_DllField_00000818(Unk_Time64 *t);
extern "C" void _ZN25Unk_DllField_AA50Member08D1Ev(Unk_Time64 *t);

static __forceinline s64 Min64(s64 a, s64 b) {
    return b < a ? b : a;
}

extern "C" u32 sub_DllField_000526CC(void *vm, u32 *args) {
    s64 limit = 0x7FFFFFFF;
    Unk_DllField_TimerWork_000526CC *work = sub_DllField_00001048();
    s32 unit = args[1];
    Unk_Time64 now;
    sub_DllField_00000860(&now);
    sub_DllField_00000808(&now);
    s64 elapsed = sub_DllField_00000818(&now) - work->m_timer1C->m_start;
    if (elapsed <= 0) {
        _ZN25Unk_DllField_AA50Member08D1Ev(&now);
        return 0;
    }
    switch (unit) {
    case 0:
        elapsed /= 60000;
        break;
    case 1:
        elapsed /= 1000;
        break;
    }
    s64 r = (limit < elapsed) ? limit : elapsed;
    _ZN25Unk_DllField_AA50Member08D1Ev(&now);
    return (u32)r;
}
