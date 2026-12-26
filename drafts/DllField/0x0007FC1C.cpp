//! DllField:0x0007FC1C sub_DllField_0007FC1C
#include "types.h"
#include "DllField/Unk_DllField_MsgWinSet_0007FC1C.h"
static __forceinline u32 FindUnit_0007FC1C(Unk_DllField_MsgWinSet *self)
{
    for (s32 i = 1; i < 5; i++) {
        if (sub_DllField_00001E48(&self->m_units[i]) == 1) {
            return (u8)i;
        }
    }
    return 6;
}
extern "C" u32 sub_DllField_0007FC1C(s32 arg0, Unk_DllField_MsgWinSet *self, const Unk_Rec80_DllField_00016BA0 *src)
{
    Unk_DllField_MsgWinSet *self_c = self;
    const Unk_Rec80_DllField_00016BA0 *src_c = src;
    Unk_Rec80_DllField_00016BA0 rec;
    u32 idx = src_c->m_0;
    rec.m_0 = idx;
    rec.m_4 = src_c->m_4;
    rec.m_10 = src_c->m_10;
    rec.m_1C = src_c->m_1C;
    rec.m_1E = src_c->m_1E;
    rec.m_1F = src_c->m_1F;
    rec.m_20 = src_c->m_20;
    rec.m_24 = src_c->m_24;
    rec.m_28 = src_c->m_28;
    rec.m_29 = src_c->m_29;
    rec.m_2A = src_c->m_2A;
    rec.m_2B = src_c->m_2B;
    rec.m_2C = src_c->m_2C;
    rec.m_2D = src_c->m_2D;
    rec.m_30 = src_c->m_30;
    rec.m_34 = src_c->m_34;
    rec.m_38 = src_c->m_38;
    Unk_DllField_Rec80Sub* a_11 = &rec.m_3C;
    sub_DllField_000915B4(a_11, &src_c->m_3C);
    rec.m_44 = src_c->m_44;
    rec.m_48 = src_c->m_48;
    rec.m_4A = src_c->m_4A;
    rec.m_4C = src_c->m_4C;
    rec.m_4.y = -rec.m_4.y;
    rec.m_10.y = -rec.m_10.y;
    Unk_DllField_MsgEnv164 *e = self_c->m_env704->m_164;
    rec.m_4C = e != 0 ? sub_DllField_00000BD0(e->m_handleC) : 0;
    s32 i;
    for (i = 0; i < 6; i++) {
        s32 h2 = i;
        Unk_DllField_vtable_00107218 *u = &self_c->m_units[h2];
        if (sub_DllField_00000AE8(u->m_20)) {
            u32 h1 = u->m_a0;
            s32 wait = h1 - 1;
            u->m_a0 = wait;
            wait = wait > 10 ? wait : 10;
            u->m_a0 = wait;
            sub_DllField_00001E20(u->m_20, wait);
        }
    }
    if (idx == 0xff) {
        idx = FindUnit_0007FC1C(self_c);
    }
    u32 h0 = idx;
    if (h0 >= 6) {
        sub_DllField_00000330(0, 0, 0);
        if (h0 >= 6) {
            return 0;
        }
    }
    s32 lang = sub_DllField_00000718(&self_c->m_env704->m_60->m_save1C->m_area0->m_14F68);
    sub_DllField_00016BA0(&self_c->m_units[h0], &rec, lang);
    return h0;
}
