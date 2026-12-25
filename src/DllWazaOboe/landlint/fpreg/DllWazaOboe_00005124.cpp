//@flags: fpreg
//! DllWazaOboe:0x00005124 sub_DllWazaOboe_00005124
#include "types.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000053E4_Arg0.h"
#include "glob/Unk_data_DllWazaOboe_00009FC4.h"
#include "gdata/DllWazaOboe/glob_Unk_data_DllWazaOboe_00009FC4.h"

extern "C" s32 sub_DllWazaOboe_000001B8(u8 *lyt, s32 id, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern "C" s32 sub_DllWazaOboe_000001D0(u8 *a, s32 b, u32 c, u32 d, u32 e);
extern "C" s32 sub_DllWazaOboe_00000380(u8 *lyt, s32 id, s32 a, s32 b);
extern "C" s32 sub_DllWazaOboe_00000388(u8 *lyt, s32 id, s32 a, s32 b);
extern "C" s32 sub_DllWazaOboe_00000760(s32 data);
extern "C" s32 sub_DllWazaOboe_00000768(s32 data, s32 stat);
extern "C" s32 sub_DllWazaOboe_00000770(s32 a, s32 b, s32 c);
extern "C" void sub_DllWazaOboe_00003758(Unk_sub_DllWazaOboe_000053E4_Arg0 *self, s32 data, s32 stat, s32 pane);

// the six stat values of DATA into panes 0xD2.. / 0xD0.., the ratio bar (pane 3) and the five stat rows
extern "C" void sub_DllWazaOboe_00005124(Unk_sub_DllWazaOboe_000053E4_Arg0 *self, s32 data)
{
    s32 total = sub_DllWazaOboe_00000760(data);
    s32 value = sub_DllWazaOboe_00000768(data, 0);
    s32 value2 = sub_DllWazaOboe_00000768(data, 1);
    s32 value3 = sub_DllWazaOboe_00000768(data, 2);
    s32 value4 = sub_DllWazaOboe_00000768(data, 3);
    s32 value5 = sub_DllWazaOboe_00000768(data, 4);
    s32 value6 = sub_DllWazaOboe_00000768(data, 5);
    s32 font = data_DllWazaOboe_00009FC4.m_10;
    s32 res = data_DllWazaOboe_00009FC4.m_4;
    sub_DllWazaOboe_000001B8(&self->m_1c, self->m_24, res, font, 0xD2, 0x32, value, 3, 0, 1, 1);
    sub_DllWazaOboe_000001B8(&self->m_1c, self->m_24, res, font, 0xD0, 0x31, total, 3, 0, 1, 1);
    sub_DllWazaOboe_000001B8(&self->m_1c, self->m_24, res, font, 0xF4, 0x34, value2, 3, 0, 1, 1);
    sub_DllWazaOboe_000001B8(&self->m_1c, self->m_24, res, font, 0xD6, 0x36, value3, 3, 0, 1, 1);
    sub_DllWazaOboe_000001B8(&self->m_1c, self->m_24, res, font, 0xDA, 0x38, value4, 3, 0, 1, 1);
    sub_DllWazaOboe_000001B8(&self->m_1c, self->m_24, res, font, 0xDE, 0x3A, value5, 3, 0, 1, 1);
    sub_DllWazaOboe_000001B8(&self->m_1c, self->m_24, res, font, 0xE2, 0x3C, value6, 3, 0, 1, 1);
    s32 ratio = sub_DllWazaOboe_00000770(total, value, 100);
    sub_DllWazaOboe_000001D0(&self->m_1c, self->m_24, 3, 1, 1);
    sub_DllWazaOboe_00000380(&self->m_1c, self->m_24, 3, 0);
    sub_DllWazaOboe_00000388(&self->m_1c, self->m_24, 3, ratio);
    sub_DllWazaOboe_00003758(self, data, 1, 0xF6);
    sub_DllWazaOboe_00003758(self, data, 2, 0xD4);
    sub_DllWazaOboe_00003758(self, data, 3, 0xD8);
    sub_DllWazaOboe_00003758(self, data, 4, 0xDC);
    sub_DllWazaOboe_00003758(self, data, 5, 0xE0);
}
