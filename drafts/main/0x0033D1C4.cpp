//! 0x0033D1C4 sub_main_0033D1C4
#include "types.h"
#include "main/sub_main_0033D1C4_types.h"
#include "Unk_main_vtable_005E1930.h"
#include "proto/sub_0011F074.h"

extern "C" {
void sub_main_0033C840(Unk_main_vtable_005DCC80 *arg0, const Unk_sub_main_0033D1C4_Request *arg1, u32 arg2);
void *sub_004C6704(Unk_main_vtable_005DCC80_Target *a0, u32 a1);
Unk_main_TouchBarItem *sub_main_0012BAFC(Unk_sub_main_0012BAFC_Arg0 *a0, u32 a1);
void sub_main_0033BB78(Unk_main_vtable_005DCC80 *arg0, Unk_sub_main_0033D1C4_Arg1 *arg1, void *arg2, Unk_main_TouchBarItem *arg3, u32 arg4);
void sub_main_0033C59C(Unk_main_vtable_005DCC80 *arg0, Unk_main_vtable_005E1930 *arg1, const Unk_sub_main_0033D1C4_Request *arg2, u32 arg3);
}

static __forceinline void *GetTarget(Unk_main_vtable_005DCC80_Target *t, u32 index) {
    if (t != 0) {
        return sub_004C6704(t, index);
    }
    return 0;
}

static __forceinline void Setup(Unk_main_vtable_005DCC80 *self, Unk_sub_main_0033D1C4_Arg1 *arg, void *res, s32 a3, const Unk_main_Entry5 *entries, s32 entryNum, const Unk_main_TouchBarInfo *info, s32 infoNum, bool a8, bool a9) {
    self->vf11(arg, res, a3, entries, entryNum, info, infoNum, a8, a9);
    self->m_67 = 0;
}
extern "C" void sub_main_0033D1C4(Unk_main_vtable_005DCC80 *self, Unk_sub_main_0033D1C4_Arg1 *arg, Unk_main_vtable_005E1930 *res, Unk_main_vtable_005E1930 *param_4, const Unk_sub_main_0033D1C4_Request *requests, u32 num) {
    static Unk_main_TouchBarInfo sInfo = {0, data_005803F8, data_0057D264, 0xb, 0, 1, 1, 1};
    Unk_main_Entry5 entries[3] = {{0, {0, 0, 0, 0x5e}}, {0, {0, 1, 0, 0}}, {0, {0, 0, 0, 2}}};
    Unk_main_TouchBarInfo info = sInfo;
    const u32 total = num * 5 + 0xb;
    self->m_80 = total;
    info.m_10 = total;
    entries[0] = data_005803D0[0];
    entries[0].m_unk[1] += 0x2b;
    entries[2] = data_005803D0[1];
    Setup(self, arg, res, 1, entries, 3, &info, 1, true, false);
    sub_main_0033C840(self, requests, num);
    if (self->m_7c != 0) {
        sub_0011F074(0, 0, 0);
    }
    Unk_main_TouchBarItem *items = sub_main_0012BAFC(arg->m_4, num * sizeof(Unk_main_TouchBarItem));
    const Unk_sub_main_0033D1C4_Request *req = requests;
    u32 b[5];
    b[0] = 0xb;
    b[1] = num + 0xb;
    b[2] = num * 2 + 0xb;
    b[3] = num * 3 + 0xb;
    b[4] = num * 4 + 0xb;
    for (u32 i = 0; i < num; i++) {
        u8 kind = req[i].m_0;
        u32 k = data_0057C21C[kind].m_0;
        items[i].m_id = data_00580400[k].m_id;
        items[i].m_4 = data_00580400[k].m_unk[0];
        items[i].m_10 = b[1] + i;
        items[i].m_c = b[2] + i;
        items[i].m_8 = b[0] + i;
        items[i].m_14 = b[3] + i;
        items[i].m_18 = b[4] + i;
    }
    self->m_7c = items;
    sub_main_0033BB78(self, arg, GetTarget(self->m_target5C, 0), self->m_7c, num);
    sub_main_0033C59C(self, param_4, requests, num);
}
