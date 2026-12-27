//@flags: fpreg
//! DllBattle:0x000051BC sub_DllBattle_000051BC
#include "types.h"
#include "DllBattle/Unk_DllBattle_000051BC.h"

extern "C" Unk_DllBattle_000051BC_Work data_DllBattle_001092B0;
extern "C" void sub_DllBattle_000002E8(u32 a, u8 b, u16 c);
extern "C" void sub_DllBattle_00000390(int id);
extern "C" s32 sub_DllBattle_00000398(int id);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000003C8(u32 a, s32 *b, u16 *c);
extern "C" void sub_DllBattle_000003D0(void);
extern "C" s32 sub_DllBattle_000003D8(u32 a);
extern "C" void sub_DllBattle_0002B078(Unk_DllBattle_000051BC_Param *p);
extern "C" s32 sub_DllBattle_0003F6C4(Unk_DllBattle_000051BC_Client *c, u8 *out);
extern "C" void sub_DllBattle_00041A34(Unk_DllBattle_000051BC_Client *c, Unk_Rec36_DllBattle_0007A180 *rec, Unk_DllBattle_000051BC_Self *self);
extern "C" void sub_DllBattle_00041AC0(Unk_DllBattle_000051BC_Client *c, u8 index, u16 value);
extern "C" s32 sub_DllBattle_0007A148(Unk_DllBattle_000051BC_Client *c, u8 *out);
extern "C" void sub_DllBattle_0007A1C8(Unk_DllBattle_000051BC_Client *c, Unk_Rec36_DllBattle_0007A180 *a, Unk_Rec36_DllBattle_0007A180 *b, int d, int e);
extern "C" void sub_DllBattle_0007A234(Unk_DllBattle_000051BC_Param *p, u32 a, int b, int c);
extern "C" void sub_DllBattle_0007A360(Unk_DllBattle_000051BC_Param *p, u32 a, int b);
extern "C" void sub_DllBattle_0007A4C4(Unk_DllBattle_000051BC_Client *c);
extern "C" void sub_DllBattle_0007A4E8(Unk_Rec36_DllBattle_0007A180 *rec, int value);
extern "C" void sub_DllBattle_0007A520(Unk_Rec36_DllBattle_0007A180 *rec, u8 a, s16 b);
extern "C" void sub_DllBattle_0007A56C(Unk_DllBattle_000051BC_Client *c, Unk_Rec36_DllBattle_0007A180 *rec);
extern "C" s32 sub_DllBattle_0007AEAC(Unk_DllBattle_000051BC_Client *c);
extern "C" int sub_DllBattle_0007B274(Unk_DllBattle_000051BC_Client *c);

static __forceinline Unk_DllBattle_000051BC_Group *GetGroup(Unk_DllBattle_000051BC_Party *party, u8 id) {
    if (id >= 4) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    return &party->m_4[id];
}

static __forceinline int FindMember(const Unk_DllBattle_000051BC_Group * const &group, u8 id) {
    int n = group->m_18;
    for (int i = 0; i < n; i++) {
        if (group->m_0[i]->m_19 == id) {
            return i;
        }
    }
    return -1;
}

static __forceinline void SetRecFlag(Unk_Rec36_DllBattle_0007A180 * const &rec, u8 value) {
    rec->m_2 = value;
}

static __forceinline void StartCount(Unk_DllBattle_000051BC_Counter *counter, int id) {
    sub_DllBattle_00000390(id);
    counter->m_4++;
}

static __forceinline void EndCount(Unk_DllBattle_000051BC_Counter *counter) {
    sub_DllBattle_000003D0();
    counter->m_4--;
}

static __forceinline s32 Call1(u32 a0, s32 * a1, u16 * const &a2) { return sub_DllBattle_000003C8(a0, a1, a2); }
extern "C" s32 sub_DllBattle_000051BC(Unk_DllBattle_000051BC_Self *self, u32 *state, Unk_DllBattle_000051BC_Param *param) {
    u8 id = param->m_19;
    switch (*state) {
    case 0:
        data_DllBattle_001092B0.m_4c = 0;
        data_DllBattle_001092B0.m_2 = 0;
        *state = 1;
    case 1:
        {
            s32 result = Call1(param->m_0, &data_DllBattle_001092B0.m_4c, &data_DllBattle_001092B0.m_2);
            if (result == 3) {
                sub_DllBattle_0007A4C4(self->m_c8);
                return 1;
            }
            if (result == 2) {
                break;
            }
            if (result == 1) {
                *state = 5;
            } else {
                *state = 2;
            }
            break;
        }
    case 2:
        if ((param->m_1b & 0x20) == 0) {
            sub_DllBattle_0007A234(param, param->m_0, 1, 0);
            sub_DllBattle_0002B078(param);
        } else {
            sub_DllBattle_0007A360(param, param->m_0, 0);
        }
        sub_DllBattle_0007A520(&self->m_1f8, 5, 3);
        sub_DllBattle_0007A4E8(&self->m_1f8, id);
        sub_DllBattle_0007A4E8(&self->m_1f8, data_DllBattle_001092B0.m_2);
        sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
        *state = 3;
    case 3:
        if (sub_DllBattle_0007AEAC(self->m_c8)) {
            StartCount(self->m_d0, 0x50001);
            *state = 4;
        }
        break;
    case 4:
        if (sub_DllBattle_00000398(0x50001)) {
            EndCount(self->m_d0);
            *state = 1;
        }
        break;
    case 5:
        sub_DllBattle_0007A520(&self->m_1f8, 5, 4);
        sub_DllBattle_0007A4E8(&self->m_1f8, id);
        sub_DllBattle_0007A4E8(&self->m_1f8, data_DllBattle_001092B0.m_2);
        SetRecFlag(&self->m_1f8, 0);
        sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
        *state = 6;
    case 6:
        if (sub_DllBattle_0007AEAC(self->m_c8)) {
            Unk_Rec36_DllBattle_0007A180 second;
            Unk_Rec36_DllBattle_0007A180 first;
            sub_DllBattle_0007A520(&first, 6, 2);
            sub_DllBattle_0007A520(&second, 6, 3);
            sub_DllBattle_0007A1C8(self->m_c8, &first, &second, 1, 3);
            *state = 7;
        }
        break;
    case 7:
        {
            u8 flag;
            if (sub_DllBattle_0007A148(self->m_c8, &flag)) {
                if (flag != 0) {
                    *state = 0xA;
                } else {
                    int index = FindMember(GetGroup(self->m_8, self->m_90), id);
                    sub_DllBattle_00041AC0(self->m_c8, index, data_DllBattle_001092B0.m_2);
                    *state = 8;
                }
            }
            break;
        }
    case 8:
        {
            u8 choice;
            if (sub_DllBattle_0003F6C4(self->m_c8, &choice)) {
                if (choice == 4) {
                    *state = 5;
                } else {
                    u32 handle = param->m_0;
                    s32 value = sub_DllBattle_000003D8(handle);
                    sub_DllBattle_000002E8(handle, choice, data_DllBattle_001092B0.m_2);
                    sub_DllBattle_0007A520(&self->m_1f8, 5, 5);
                    sub_DllBattle_0007A4E8(&self->m_1f8, id);
                    sub_DllBattle_0007A4E8(&self->m_1f8, value);
                    sub_DllBattle_00041A34(self->m_c8, &self->m_1f8, self);
                    *state = 9;
                }
            }
            break;
        }
    case 9:
        if (sub_DllBattle_0007AEAC(self->m_c8)) {
            *state = 2;
        }
        break;
    case 10:
        sub_DllBattle_0007A520(&self->m_1f8, 5, 7);
        sub_DllBattle_0007A4E8(&self->m_1f8, id);
        sub_DllBattle_0007A4E8(&self->m_1f8, data_DllBattle_001092B0.m_2);
        SetRecFlag(&self->m_1f8, 0);
        sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
        *state = 0xB;
    case 11:
        if (sub_DllBattle_0007AEAC(self->m_c8)) {
            Unk_Rec36_DllBattle_0007A180 first;
            Unk_Rec36_DllBattle_0007A180 second;
            sub_DllBattle_0007A520(&first, 6, 4);
            sub_DllBattle_0007A4E8(&first, data_DllBattle_001092B0.m_2);
            sub_DllBattle_0007A520(&second, 6, 5);
            sub_DllBattle_0007A4E8(&second, data_DllBattle_001092B0.m_2);
            {
                Unk_DllBattle_000051BC_Client * *g_c8 = &self->m_c8;
                sub_DllBattle_0007A1C8((*g_c8), &first, &second, 1, 0);
                *state = 0xC;
            }
        }
        break;
    case 12:
        {
            u8 cancel;
            if (sub_DllBattle_0007A148(self->m_c8, &cancel)) {
                if (cancel != 0) {
                    sub_DllBattle_0007A4C4(self->m_c8);
                    *state = 5;
                } else {
                    sub_DllBattle_0007A520(&self->m_1f8, 5, 8);
                    sub_DllBattle_0007A4E8(&self->m_1f8, id);
                    sub_DllBattle_0007A4E8(&self->m_1f8, data_DllBattle_001092B0.m_2);
                    sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
                    *state = 0xD;
                }
            }
            break;
        }
    case 13:
        if (sub_DllBattle_0007B274(self->m_c8)) {
            *state = 1;
        }
        break;
    }
    return 0;
}
