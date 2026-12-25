//@flags: fpreg
//! DllWazaOboe:0x00004F84 sub_DllWazaOboe_00004F84
#include "types.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000053E4_Arg0.h"
#include "glob/Unk_data_DllWazaOboe_00009FC4.h"
#include "gdata/DllWazaOboe/glob_Unk_data_DllWazaOboe_00009FC4.h"

void f_DllWazaOboe_0000554C(Unk_sub_DllWazaOboe_000053E4_Arg0 *arg0, s32 arg1);
extern "C" s32 sub_DllWazaOboe_00000180(u8 *lyt, s32 a);
extern "C" s32 sub_DllWazaOboe_000001A8(...);
extern "C" s32 sub_DllWazaOboe_000001B8(u8 *lyt, s32 id, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern "C" s32 sub_DllWazaOboe_000001D0(u8 *a, s32 b, u32 c, u32 d, u32 e);
extern "C" s32 sub_DllWazaOboe_00000228(u8 *lyt, s32 id, s32 pane);
extern "C" s32 sub_DllWazaOboe_00000380(u8 *lyt, s32 id, s32 a, s32 b);
extern "C" s32 sub_DllWazaOboe_00000388(u8 *lyt, s32 id, s32 a, s32 b);
extern "C" s32 sub_DllWazaOboe_00000488(s32 data, s32 a, s32 b);
extern "C" s32 sub_DllWazaOboe_00000490(s32 data);
extern "C" s32 sub_DllWazaOboe_00000498(u8 *lyt, s32 id, s32 pane, s32 v);
extern "C" s32 sub_DllWazaOboe_000004A0(s32 data);
extern "C" s32 sub_DllWazaOboe_000004A8(s32 data);
extern "C" void sub_DllWazaOboe_00005124(Unk_sub_DllWazaOboe_000053E4_Arg0 *self, s32 data);

// fills the upper part of the move page from DATA, then the rest (0x5124)
//! DllWazaOboe:0x00004F84 sub_DllWazaOboe_00004F84
extern "C" void sub_DllWazaOboe_00004F84(Unk_sub_DllWazaOboe_000053E4_Arg0 *self, s32 data)
{
    s32 data_c = data;
    f_DllWazaOboe_0000554C(self, data_c);
    sub_DllWazaOboe_00000180(&self->m_1c, 0);
    s32 kind = sub_DllWazaOboe_00000488(data_c, data_DllWazaOboe_00009FC4.m_18, data_DllWazaOboe_00009FC4.m_1c);
    if (kind == -1) {
        sub_DllWazaOboe_000001A8(&self->m_1c, self->m_24, 0xC8, data_DllWazaOboe_00009FC4.m_4, 0x47);
    } else {
        s32* p_1010 = &data_DllWazaOboe_00009FC4.m_10;
        int k75 = 0x28;
        sub_DllWazaOboe_000001B8(&self->m_1c, self->m_24, data_DllWazaOboe_00009FC4.m_4, (*p_1010),
                                 0xC8, k75, kind, 3, 0, 2, 1);
    }
    sub_DllWazaOboe_00000498(&self->m_1c, self->m_24, 0xCA, sub_DllWazaOboe_00000490(data_c));
    s32 now = sub_DllWazaOboe_000004A0(data_c);
    sub_DllWazaOboe_000001D0(&self->m_1c, self->m_24, 0, 1, 1);
    sub_DllWazaOboe_00000380(&self->m_1c, self->m_24, 0, 0);
    sub_DllWazaOboe_00000388(&self->m_1c, self->m_24, 0, now);
    s32 max = sub_DllWazaOboe_000004A8(data_c);
    if (now == max) {
        sub_DllWazaOboe_00000228(&self->m_1c, self->m_24, 0xF0);
    } else {
        sub_DllWazaOboe_000001D0(&self->m_1c, self->m_24, 1, 1, 1);
        sub_DllWazaOboe_00000380(&self->m_1c, self->m_24, 1, 0);
        sub_DllWazaOboe_00000388(&self->m_1c, self->m_24, 1, max);
    }
    sub_DllWazaOboe_00005124(self, data_c);
}
