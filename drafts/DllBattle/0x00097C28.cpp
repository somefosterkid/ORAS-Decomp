//! DllBattle:0x00097C28 sub_DllBattle_00097C28
#include "DllBattle/Btl_WazaView.h"

static inline u8 GetKind(u8 i) {
    return data_DllBattle_000DAD28[i].unk_0;
}

static __forceinline void SetMsg(Unk_DllBattle_vtable_000E5BC8 &v, const u32 &a, const u32 &n) {
    sub_DllBattle_000016B8(v, v.m_e0, a, data_DllBattle_00104AC8.m_4, n);
}

extern "C" void sub_DllBattle_00097C28(Unk_DllBattle_vtable_000E5BC8 &ref) {
    Unk_DllBattle_vtable_000E5BC8 & ref_c2 = ref;
    s32 val_2;
    Unk_DllBattle_vtable_000E5BC8 & ref_c = ref_c2;
    u8 j;
    Unk_DllBattle_vtable_000E5BC8 *self = &ref_c;
    u8 *pad = Btl_GetPad();
    void *touch = Btl_GetTouch();
    switch (self->m_f0) {
    default:
        sub_DllBattle_000003A8(0, 0, 0);
    case 3:
        self->m_24 = 1;
        return;
    case 0:
        if (sub_DllBattle_00001B98(self->m_e8)) {
            u8 i = sub_DllBattle_00001BA0(self->m_e8);
            sub_DllBattle_00001708(self->m_ec, i);
            sub_DllBattle_000584D4(self->m_e0, data_DllBattle_000DAD28[i].unk_8);
        } else if (sub_DllBattle_00001BA8(self->m_e8)) {
            u8 i = sub_DllBattle_00001BB0(self->m_e8);
            if (sub_DllBattle_000016D0(self->m_e8, i)) {
                self->m_f3 = GetKind(i);
                self->m_f2 = data_DllBattle_000DAD28[i].unk_C[2];
                Btl_ChangeState(self, 1, 3);
            }
        } else if (!sub_DllBattle_00001BB8(self->m_e8)) {
            if (!(sub_DllBattle_00000248(pad, 0x20, 0))) {
                if (sub_DllBattle_00000248(pad, 0x10, 0)) {
                    u8 i = sub_DllBattle_00001D68(self->m_ec);
                    if (sub_DllBattle_000016D0(self->m_e8, i)) {
                        sub_DllBattle_00001BC8(self->m_e8, i);
                    }
                } else if (!sub_DllBattle_00001B80(self->m_e8) && sub_DllBattle_00001BD0(self->m_ec) == -3) {
                    j = sub_DllBattle_00001D68(self->m_ec);
                    u8 j_in = j;
                    sub_DllBattle_000584D4(self->m_e0, data_DllBattle_000DAD28[j_in].unk_8);
                    Btl_PlayViewSeMasked(self, 0x6000F, self->m_104);
                }
            } else {
                if (sub_DllBattle_000016D0(self->m_e8, 4)) {
                    sub_DllBattle_00001BC8(self->m_e8, 4);
                }
            }
        }
        break;
    case 1:
        if (self->m_f2 >= 0x2C || sub_DllBattle_00001D70(ref_c, self->m_e0, self->m_f2)) {
            if (!((u8)sub_DllBattle_00001BB0(self->m_e8) == 5 && self->m_fc != 4 && sub_DllBattle_00001DC0(self->m_f8))) {
                Btl_ChangeState(self, self->m_f1, 4);
            } else {
                val_2 = 0x63;
                s32 val_2_in = val_2;
                SetMsg(ref_c, 0x63, 0x42);
                const s32 &k = 0x60;
                sub_DllBattle_000015F8(ref_c, self->m_e0, k);
                Btl_ChangeState(self, 2, 4);
            }
        }
        break;
    case 2:
        if (sub_DllBattle_00000248(pad, 0x10, 0) || sub_DllBattle_00000248(pad, 0x20, 0) || sub_DllBattle_00000250(touch)) {
            s32 val = 0x60;
            sub_DllBattle_000015E8(ref_c, self->m_e0, val);
            Btl_ChangeState(self, 0, 4);
        }
        break;
    }
}
