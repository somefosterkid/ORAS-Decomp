//@flags: fpreg
//! DllWazaOboe:0x00001DC8 sub_DllWazaOboe_00001DC8
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_WazaPanel.h"

extern "C" void sub_DllWazaOboe_000020EC(Unk_DllWazaOboe_WazaPanel *self, s32 waza);
extern "C" void sub_DllWazaOboe_00000180(u8 *a, s32 b);
extern "C" s32 sub_DllWazaOboe_00000488(s32 waza, s32 a, s32 b);
extern "C" void sub_DllWazaOboe_000001A8(u8 *a, void *b, s32 c, s32 d, s32 e);
extern "C" void sub_DllWazaOboe_000001B8(u8 *a, void *b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern "C" s32 sub_DllWazaOboe_00000490(s32 waza);
extern "C" void sub_DllWazaOboe_00000498(u8 *a, void *b, s32 c, s32 d);
extern "C" s32 sub_DllWazaOboe_000004A0(s32 waza);
extern "C" void sub_DllWazaOboe_000001D0(u8 *a, void *b, s32 c, s32 d, s32 e);
extern "C" void sub_DllWazaOboe_00000380(u8 *a, void *b, s32 c, s32 d);
extern "C" void sub_DllWazaOboe_00000388(u8 *a, void *b, s32 c, s32 d);
extern "C" s32 sub_DllWazaOboe_000004A8(s32 waza);
extern "C" void sub_DllWazaOboe_00000228(u8 *a, void *b, s32 c);
extern "C" s32 sub_DllWazaOboe_000004B0(s32 waza, s32 kind);
extern "C" void sub_DllWazaOboe_000004B8(u8 *a, s32 b, s32 c);
extern "C" void sub_DllWazaOboe_000004C0(u8 *a, void *b, s32 c);
extern "C" void sub_DllWazaOboe_000004C8(u8 *a, void *b, s32 c);
extern "C" void sub_DllWazaOboe_000001D8(void *a);
extern s32 data_DllWazaOboe_00009FC4[];
extern Unk_DllWazaOboe_Const7000 data_DllWazaOboe_00007000;
extern Unk_DllWazaOboe_Const7400 data_DllWazaOboe_00007400;

static __forceinline void SetWazaNumber(Unk_DllWazaOboe_WazaPanel *self, s32 msg, s32 color, s32 index, s32 a, s32 b, s32 c)
{
    sub_DllWazaOboe_000001B8(self->m_1c, self->m_24, msg, color, 0xc, 0x28, index, a, b, c, 1);
}
extern "C" void sub_DllWazaOboe_00001DC8(Unk_DllWazaOboe_WazaPanel *self, s32 waza)
{
    s32 type2;
    s32 index;
    sub_DllWazaOboe_000020EC(self, waza);
    sub_DllWazaOboe_00000180(self->m_1c, 0);
    index = sub_DllWazaOboe_00000488(waza, data_DllWazaOboe_00009FC4[6], data_DllWazaOboe_00009FC4[7]);
    s32 msg = data_DllWazaOboe_00009FC4[1];
    if (index == -1) {
        sub_DllWazaOboe_000001A8(self->m_1c, self->m_24, 0xc, msg, 0x47);
    } else {
        SetWazaNumber(self, msg, data_DllWazaOboe_00009FC4[4], index, 3, 0, 2);
    }
    sub_DllWazaOboe_00000498(self->m_1c, self->m_24, 0, sub_DllWazaOboe_00000490(waza));
    s32 type = sub_DllWazaOboe_000004A0(waza);
    sub_DllWazaOboe_000001D0(self->m_1c, self->m_24, 0, 1, 1);
    sub_DllWazaOboe_00000380(self->m_1c, self->m_24, 0, 0);
    sub_DllWazaOboe_00000388(self->m_1c, self->m_24, 0, type);
    type2 = sub_DllWazaOboe_000004A8(waza);
    if (type == type2) {
        sub_DllWazaOboe_00000228(self->m_1c, self->m_24, 4);
    } else {
        sub_DllWazaOboe_000001D0(self->m_1c, self->m_24, 1, 1, 1);
        sub_DllWazaOboe_00000380(self->m_1c, self->m_24, 1, 0);
        sub_DllWazaOboe_00000388(self->m_1c, self->m_24, 1, type2);
    }
    Unk_DllWazaOboe_ContestKinds kinds = data_DllWazaOboe_00007000.m_4;
    Unk_DllWazaOboe_PaneRows rows = data_DllWazaOboe_00007400.m_214;
    for (s32 i = 0; i < 5; i++) {
        s32 value = sub_DllWazaOboe_000004B0(waza, kinds.m_kind[i]);
        sub_DllWazaOboe_000004B8(self->m_48, i, value);
        if (value == 0xff) {
            sub_DllWazaOboe_000001D0(self->m_1c, self->m_24, i + 0xa, 1, 1);
            sub_DllWazaOboe_000001D0(self->m_1c, self->m_24, i + 0xf, 1, 1);
            sub_DllWazaOboe_000001D0(self->m_1c, self->m_24, i + 0x14, 1, 1);
            sub_DllWazaOboe_000004C8(self->m_1c, self->m_24, rows.m_pane[i][0]);
            sub_DllWazaOboe_000004C8(self->m_1c, self->m_24, rows.m_pane[i][1]);
            sub_DllWazaOboe_000004C8(self->m_1c, self->m_24, rows.m_pane[i][2]);
        } else {
            sub_DllWazaOboe_000004C0(self->m_1c, self->m_24, i + 0xa);
            sub_DllWazaOboe_000004C0(self->m_1c, self->m_24, i + 0xf);
            sub_DllWazaOboe_000004C0(self->m_1c, self->m_24, i + 0x14);
            sub_DllWazaOboe_00000228(self->m_1c, self->m_24, rows.m_pane[i][0]);
            sub_DllWazaOboe_00000228(self->m_1c, self->m_24, rows.m_pane[i][1]);
            sub_DllWazaOboe_00000228(self->m_1c, self->m_24, rows.m_pane[i][2]);
        }
    }
    sub_DllWazaOboe_000001D8(self->m_24);
}
