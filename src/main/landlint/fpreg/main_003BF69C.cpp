//@flags: fpreg
//! 0x003BF69C sub_main_003BF69C
#include "types.h"
#include <math.h>
#include "main/Unk_003C31B0.h"

extern f32 data_005A4314;
extern "C" void sub_main_003A91C8(void *curve, f32 a, f32 b);
static __forceinline f32 ToRad(f32 d) { return data_005A4314 / 180.0f * d; }

extern "C" void *sub_main_003BF69C(void *self, s32 kind, u8 a, s8 b, s8 c, s8 d, s8 e, s32 flag) {
    Unk_InterestLarge003C31B0 *p = static_cast<Unk_InterestLarge003C31B0 *>(sub_main_003BF508(self, kind, a, b, c, flag));
    p->m_58 = ToRad(d);
    p->m_5c = ToRad(e);
    sub_main_003A91C8(p->m_10, p->m_c, p->m_5c);
    f32 v = p->m_58;
    sub_main_003A91C8(p->m_34, p->m_c, v < 0.0f ? -v : v);
    return p;
}
