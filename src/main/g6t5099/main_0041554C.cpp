//@flags: fpreg
//! 0x0041554C sub_main_0041554C
#include "types.h"
#include "Unk_Result.h"
static __forceinline bool InRange(const Unk_Result &r, s32 lo, s32 hi) {
    u32 type = (r.m_value & 0x3FC00) >> 10;
    s32 no = (r.m_value << 22) >> 22;
    return type == 0x11 && no >= lo && no <= hi;
}
extern "C" Unk_Result sub_main_0041554C(Unk_Result r) { if ((s32)(r.m_value & 0x80000000) < 0 && !InRange(r, 0x64, 0xB3) && !InRange(r, 0xB4, 0xC7) && !InRange(r, 0xC8, 0xDB)) Unk_PanicIfFailed(r, UNK_CURRENT_PC()); return r; }
