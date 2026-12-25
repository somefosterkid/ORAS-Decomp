//@flags: fpreg
//! 0x003BF508 sub_main_003BF508
#include "types.h"
#include "main/Unk_003C31B0.h"

extern f32 data_005A4314;
static __forceinline f32 ToRad(f32 d) { return data_005A4314 / 180.0f * d; }

extern "C" void *sub_main_003BF508(void *self, s32 kind, u8 a, s8 b, s8 c, s32 flag) {
    Unk_InterestSmall003C31B0 *p = static_cast<Unk_InterestSmall003C31B0 *>(self);
    p->m_0 = kind;
    p->m_1 = flag;
    p->m_4 = ToRad(a * 0.01f);
    p->m_8 = ToRad(b);
    p->m_c = ToRad(c);
    return self;
}
