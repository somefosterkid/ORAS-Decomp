//! 0x003BD980 sub_main_003BD980
#include "types.h"
#include "main/Unk_main_Blend_003BD8B4.h"
#include "main/sub_main_004D0080.h"
#include "main/sub_main_003A885C.h"

extern "C" void sub_main_003BD980(Unk_main_Blend_003BD8B4 *self) {
    Unk_0008461C_004D0080 pos;
    Unk_main_BlendNode_003BD8B4 *scale = self->m_c;
    Mtx34 *m = &self->m_8->m_30;  // needed for the match
    sub_main_004D0080(&pos, &scale->m_30);
    sub_main_003A885C(m, &pos, 0, self->m_1c);
}
