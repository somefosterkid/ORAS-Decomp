//@flags: fpreg
//! DllBox:0x0001A014 sub_DllBox_0001A014
#include "types.h"
#include "nw/lyt/Material.h"
#include "DllBox/Unk_DllBox_this_0000CF28.h"
using nw::lyt::ColorRgba;
extern "C" ColorRgba* sub_DllBox_00000560(Unk_main_LytHolder* lyt, u32 a, u32 b, s32 c);
extern "C" void sub_DllBox_00000568(Unk_main_LytHolder* lyt, u32 a, u32 b, s32 c, ColorRgba* col);
extern "C" s32 sub_DllBox_0000CF28(Unk_DllBox_this_0000CF28* self, u32 a, u32 b);
// tint a pane colour: full white when the slot is selectable, dark grey otherwise (alpha kept)
extern "C" void sub_DllBox_0001A014(Unk_DllBox_this_0000CF28* self, u32 a, u32 b, u32 c, s32 mode, u32 d)
{
    if (mode == 1) {
        ColorRgba col = *sub_DllBox_00000560(self->m_4, a, b, 1);
        if (sub_DllBox_0000CF28(self, c, d) != 0) {
            col.r = 0xff;
            col.g = 0xff;
            col.b = 0xff;
        } else {
            col.r = 0x40;
            col.g = 0x40;
            col.b = 0x40;
        }
        ColorRgba out = col;
        sub_DllBox_00000568(self->m_4, a, b, 1, &out);
    }
}
