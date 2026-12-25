//@flags: O2
//! 0x0043DD6C sub_main_0043DD6C
#include "types.h"
#include "main/g6t5021_types.h"
#include "DllBattleVideoPlayer/Sheet.h"
#include "main/sub_main_0016A9C8.h"

extern "C" void sub_main_0043DD6C(Unk_main_Rec_0043DD6C *self, const Unk_main_Src_0043DD6C *src) {
    sub_00145334(self, src, sizeof(Unk_main_Src_0043DD6C));
    u8 *block = self->m_src.m_60;
    u32 kind = self->m_src.m_kind;
    u8 type = self->m_src.m_5a;
    if (type != 0x1A && type != 0x1B) {
        sub_main_0016A9C8(block, block, self->m_src.m_mode);
    }
    if (kind - 2 < 8U) {
        const f32 *from = self->m_src.m_70;
        f32 value = from[1];
        f32 value2 = from[2];
        f32 value3 = from[3];
        f32 value4 = from[4];
        f32 value5 = from[5];
        f32 value6 = from[6];
        f32 value7 = from[7];
        f32 value8 = from[8];
        f32 value9 = from[9];
        self->m_98[0] = from[0];
        self->m_98[1] = value;
        self->m_98[2] = value2;
        self->m_98[3] = value3;
        self->m_98[4] = value4;
        self->m_98[5] = value5;
        self->m_98[6] = value6;
        self->m_98[7] = value7;
        self->m_98[8] = value8;
        self->m_98[9] = value9;
    }
}
