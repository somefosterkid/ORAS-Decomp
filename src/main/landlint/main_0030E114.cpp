//! 0x0030E114 sub_main_0030E114
#include "types.h"
#include "code_CurveAnim.h"
#include "main/Unk_sub_main_0030E114.h"
extern "C" void sub_main_0030E12C(void *a, const u8 *p, s32 c);
extern "C" void sub_main_0030E114(Unk_sub_main_0030E114 *self, void *a1, s32 a2)
{
    sub_main_0030E12C(a1, CurveOffsetPtr<u8>(self->m_8), a2);
}
