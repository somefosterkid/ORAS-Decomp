//@flags: fpreg
//! DllBattle:0x000A3EFC sub_DllBattle_000A3EFC
#include "types.h"
#include "InlineCopy.h"
#include "DllBattle/BtlPanels.h"
#include "DllBattle/Unk_DllBattle_WazaDetailPanel.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"
extern Unk_data_DllBattle_00104AC8 data_DllBattle_00104AC8;
extern "C" const u32 data_DllBattle_000DB1DC[3];
extern "C" u32 sub_DllBattle_00056AF4(void *data, u8 index);
extern "C" void *sub_DllBattle_00001618(void *w, s32 index);
extern "C" void sub_DllBattle_00001650(u32 waza, void *text);
extern "C" void sub_DllBattle_00001658(void *w, void *lyt, u32 pane, void *text);
extern "C" u32 sub_DllBattle_00000440(u32 waza);
extern "C" void sub_DllBattle_000582DC(void *panel, void *lyt, u32 pane, u32 value);
extern "C" u32 sub_DllBattle_00056F68(void *data, u8 index);
extern "C" u8 sub_DllBattle_00056F24(void *data, u8 index);
extern "C" u32 sub_DllBattle_00000838(u32 waza);
extern "C" void *sub_DllBattle_00001020(void *lyt, u32 pane);
extern "C" void *sub_DllBattle_00000508(void *msg, u32 id);
extern "C" void sub_DllBattle_00001668(Btl_String *string, void *text, u32 kind);
extern "C" void sub_DllBattle_00064AAC(void *pane, s32 a, Btl_String *string);
extern "C" u32 sub_DllBattle_00001730(u32 waza);
extern "C" u32 sub_DllBattle_000004A0(u32 waza, s32 param);
extern "C" s32 sub_DllBattle_00001738(u32 waza);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllBattle_000016B8(...);
static inline void Part_sub_DllBattle_000A3EFC(Unk_DllBattle_WazaDetailPanel *self, s32 waza) {
    {
        u32 kind = sub_DllBattle_00000838(waza);
        {
            void *pane = sub_DllBattle_00001020(self->m_e0, 0x2A);
            Btl_String string;
            sub_DllBattle_00001668(&string, sub_DllBattle_00000508(self->m_1c, self->m_28), kind);
            sub_DllBattle_00064AAC(pane, 0, &string);
        }
        u32 ids[3];
        CopyBlockTo<u32, 3>(ids, data_DllBattle_000DB1DC);
        sub_DllBattle_000016B8(&self->m_4, self->m_e0, 0x2E, data_DllBattle_00104AC8.m_4, ids[kind]);
    }
    u32 power = sub_DllBattle_00001730(waza);
    if (power <= 1) {
        sub_DllBattle_000016B8(&self->m_4, self->m_e0, 0x34, data_DllBattle_00104AC8.m_4, 0x51);
    } else {
        self->v5(self->m_e0, 0x34, power, 3, 1, 1);
    }
}
extern "C" void sub_DllBattle_000A3EFC(Unk_DllBattle_WazaDetailPanel *self) {
    u8 *self_t = (u8 *)self;
    u8 index = self->m_d8;
    s32 waza = sub_DllBattle_00056AF4(self->m_d4, index);
    void *text = sub_DllBattle_00001618(&self->m_4, 0);
    sub_DllBattle_00001650(waza, text);
    sub_DllBattle_00001658(&self->m_4, self->m_e0, 0x14, text);
    sub_DllBattle_000582DC(self, self->m_e0, 0x16, sub_DllBattle_00000440(waza));
    void *data = self->m_d4;
    u8 index_c = index;
    u8 pp = sub_DllBattle_00056F68(data, index_c);
    u8 ppMax = sub_DllBattle_00056F24(data, index_c) + pp;
    self->v5(self->m_e0, 0x1A, pp, 2, 1, 1);
    self->v5(self->m_e0, 0x1E, ppMax, 2, 1, 1);
    Part_sub_DllBattle_000A3EFC(self, waza);
    u16 hit = sub_DllBattle_000004A0(waza, 4);
    if (hit == 0 || sub_DllBattle_00001738(waza) != 0) {
        sub_DllBattle_000016B8(&self->m_4, self->m_e0, 0x36, data_DllBattle_00104AC8.m_4, 0x51);
    } else {
        self->v5(self->m_e0, 0x36, hit, 3, 1, 1);
    }
    sub_DllBattle_000016B8(self_t + 4, M2C_FIELD(self_t, s32 *, 0xE0), 0x28, M2C_FIELD(self_t, s32 *, 0xF4), waza);
}
