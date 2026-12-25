//! 0x003BE00C sub_main_003BE00C
#include "types.h"
#include "main/Unk_main_Blend_003BD8B4.h"
#include "main/sub_main_004D0080.h"
#include "main/sub_main_003A8960.h"
#include "main/sub_main_0054EB24.h"
#include "Unk_ModelNode3AF.h"

static __forceinline void Call1(f32 * const &a0, f32 *a1, f32 a2) { sub_main_00164584(a0, a1, a2); }

extern "C" void sub_main_003BE00C(Unk_main_Blend_003BD8B4 *self) {
    Unk_SinCosPair pair;
    Unk_0008461C_004D0080 pos;
    sub_main_0054EB24(&self->m_8->m_30, &self->m_8->m_b4->m_30);
    sub_main_004D0080(&pos, &self->m_c->m_30);
    Unk_main_BlendNode_003BD8B4 *mid = self->m_8;
    sub_main_003A8960(&mid->m_30, &pos, 0, 1.0f);
    Mtx34 *m = &self->m_8->m_30;  // needed for the match
    Call1(&pair.s, &pair.c, self->m_8->m_94 * 40.743664f);
    sub_main_003A8BC0(m, pair);
}
