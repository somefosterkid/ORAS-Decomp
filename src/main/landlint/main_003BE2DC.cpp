//! 0x003BE2DC sub_main_003BE2DC
#include "types.h"
#include "main/Unk_main_Blend_003BD8B4.h"
#include "main/sub_main_004D0080.h"
#include "main/sub_main_003A885C.h"

extern "C" void sub_main_003BE2DC(Unk_main_Blend_003BD8B4 *self) {
    Unk_0008461C_004D0080 pos;
    sub_main_004D0080(&pos, &self->m_c->m_30);
    Unk_main_BlendNode_003BD8B4 *node = self->m_8;
    sub_main_003A885C(&node->m_30, &pos, 0, 1.0f);
}
