//@flags: fpreg
//! DllBattle:0x00059ECC sub_DllBattle_00059ECC
#include "types.h"
#include "DllBattle/Unk_DllBattle_WazaPanel59ECC.h"
#include "DllBattle/sub_DllBattle_00001668.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
extern Unk_data_DllBattle_00104AC8 data_DllBattle_00104AC8;
extern "C" const u32 data_DllBattle_000DAF5C[][8];
extern "C" u16 sub_DllBattle_000003D8(const void *party, u32 index);
extern "C" s32 sub_DllBattle_00000440(s32 a0);
extern "C" void *sub_DllBattle_00000508(s32 a, u32 b);
extern "C" void *sub_DllBattle_00001020(u32 lyt, u32 pane);
extern "C" s32 sub_DllBattle_00001660(void *a0, u32 a1);
extern "C" void sub_DllBattle_000582DC(Unk_sub_DllBattle_000582DC_Arg0 *arg0, s32 arg1, s32 arg2, s32 arg3);
extern "C" void sub_DllBattle_00064AAC(void *pane, s32 a, u32 *src);

static __forceinline void SetWazaName(Unk_DllBattle_WazaPanel59ECC *self, u32 lyt, u32 id, s32 value) {
    u32 str[5];
    void *pane = sub_DllBattle_00001020(lyt, id);
    s32 msg = data_DllBattle_00104AC8.m_10;
    if (msg == 0xFFFF) {
        msg = self->m_30;
    }
    sub_DllBattle_00001668(str, sub_DllBattle_00000508(self->m_1c, msg), value);
    sub_DllBattle_00064AAC(pane, 0, str);
}

extern "C" void sub_DllBattle_00059ECC(Unk_DllBattle_WazaPanel59ECC *self, s8 mode) {
    if (self->m_fb == mode) {
        return;
    }
    const void ** v_f4 = self->m_f4;
    self->m_fb = mode;
    const void *party = *v_f4;
    for (u8 i = 0; i < 5; i++) {
        u16 waza;
        if (i == 4) {
            waza = self->m_f8;
        } else {
            waza = sub_DllBattle_000003D8(party, i);
        }
        u32 id = data_DllBattle_000DAF5C[i][7];
        if (self->m_fb == 0) {
            sub_DllBattle_000582DC(self, self->m_e0, id, sub_DllBattle_00000440(waza));
        } else {
            SetWazaName(self, self->m_e0, id, sub_DllBattle_00001660(self->m_fc, waza));
        }
    }
}
