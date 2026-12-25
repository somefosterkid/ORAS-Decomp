//! 0x0039BBBC sub_main_0039BBBC
#include "types.h"
#include "Unk_Rec8_003171E0.h"
extern "C" s32 sub_main_003171E0(Unk_Rec8_003171E0 *, s32, int);
static __forceinline s32 Call(s32 a, s32 flag, u32 value) { Unk_Rec8_003171E0 rec; rec.m_0[0] = flag; rec.m_4 = value; return sub_main_003171E0(&rec, a, flag); }
extern "C" void sub_main_0039BBBC(s32 *out, s32 a, u32 *src) {
u32 value = 0; if (src != 0) value = *src; out[1] = Call(a, 1, value);
}
