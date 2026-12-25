//! DllUSSecretBase:0x0000A4D4 sub_DllUSSecretBase_0000A4D4
#include "types.h"
#include "DllUSSecretBase/Unk_sub_DllUSSecretBase_0000A4D4.h"

extern "C" const Unk_DllUSSecretBase_A4D4_Tables data_DllUSSecretBase_000111E0;
extern "C" Unk_DllUSSecretBase_Layout *sub_DllUSSecretBase_000003A0(const Unk_DllUSSecretBase_LayoutOwner *a0);
extern "C" void sub_DllUSSecretBase_000003B8(Unk_DllUSSecretBase_A4D4_Self *a0, s32 a1, s32 a2, s32 a3);
extern "C" int sub_DllUSSecretBase_000003D0(Unk_DllUSSecretBase_Layout *a0, s32 a1, s32 a2, u32 a3);
extern "C" Unk_DllUSSecretBase_PaneSet *sub_DllUSSecretBase_00000578(Unk_DllUSSecretBase_Layout *a0, s32 a1);
extern "C" Unk_DllUSSecretBase_A4D4_TextPane *sub_DllUSSecretBase_00000580(Unk_DllUSSecretBase_PaneSet *a0, s32 a1);
extern "C" void sub_DllUSSecretBase_00000588(Unk_DllUSSecretBase_Layout *a0, s32 a1, s32 a2, const Unk_DllUSSecretBase_A4D4_Color *a3, const Unk_DllUSSecretBase_A4D4_Color *a4);

static __forceinline Unk_DllUSSecretBase_A4D4_TextPane *GetTextPane(Unk_DllUSSecretBase_A4D4_Self *self, const s32 &id) {
    return sub_DllUSSecretBase_00000580(sub_DllUSSecretBase_00000578(sub_DllUSSecretBase_000003A0(self), 0), id);
}

extern "C" void sub_DllUSSecretBase_0000A4D4(Unk_DllUSSecretBase_A4D4_Self *self, s32, s32, s32 index, s32 side) {
    if (index == -1) {
        return;
    }
    if (self->m_7c != 1) {
        return;
    }
    const s32 *first = data_DllUSSecretBase_000111E0.m_0;
    const s32 *second = data_DllUSSecretBase_000111E0.m_28;
    const Unk_DllUSSecretBase_A4D4_Row &row = data_DllUSSecretBase_000111E0.m_50[index];
    s32 *d4 = self->m_d4;
    s32 *d8 = self->m_d8;
    if (d8 != 0) {
        sub_DllUSSecretBase_000003B8(self, 0, first[index], d4[side]);
        sub_DllUSSecretBase_000003B8(self, 0, second[index], self->m_d8[side]);
        sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(self), 0, row.m_4, 0);
        sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(self), 0, first[index], 1);
        sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(self), 0, second[index], 1);
    } else {
        s32 val = 0;
        sub_DllUSSecretBase_000003B8(self, val, row.m_4, self->m_d4[side]);
        sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(self), 0, row.m_4, 1);
        sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(self), 0, first[index], 0);
        sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(self), 0, second[index], 0);
    }
    Unk_DllUSSecretBase_A4D4_Color top;
    Unk_DllUSSecretBase_A4D4_Color bottom;
    top = GetTextPane(self, row.m_4)->m_d8;
    bottom = GetTextPane(self, row.m_4)->m_dc;
    if (!(self->m_e8 == 0 || self->m_e8[side] != 0)) {
        top.c[3] = 0x80;
        bottom.c[3] = 0x80;
    } else {
        top.c[3] = 0xff;
        bottom.c[3] = 0xff;
    }
    sub_DllUSSecretBase_00000588(sub_DllUSSecretBase_000003A0(self), 0, row.m_4, &top, &bottom);
}
