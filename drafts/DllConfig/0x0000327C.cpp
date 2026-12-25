//! DllConfig:0x0000327C sub_DllConfig_0000327C
#include "types.h"
#include "DllConfig/Unk_sub_DllConfig_0000327C.h"

extern "C" void sub_DllConfig_00000180(u32 a, u32 b, u32 c);
extern "C" void *sub_DllConfig_00000188(void *a0, s32 a1);
extern "C" void *sub_DllConfig_000001E0(void *a0);
extern "C" s32 sub_DllConfig_000001F8(u8 *a0);
extern "C" void sub_DllConfig_00000200(u32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void *sub_DllConfig_00000278(void *a0, s32 a1);
extern "C" void sub_DllConfig_000002E8(u8 *a0, u32 a1, void *a2, void *a3);
extern "C" void sub_DllConfig_00000438(void *a0);
extern "C" void sub_DllConfig_00000500(u8 *a0, u32 a1);
extern "C" void sub_DllConfig_00000508(u32 a0);
extern "C" void sub_DllConfig_00000510(u8 *a0, u32 a1);
extern "C" void sub_DllConfig_00000518(u8 *a0, u32 a1);
extern "C" s32 sub_DllConfig_00000520(u8 *a0);
extern "C" void sub_DllConfig_00000528(u8 *a0, s32 a1);
extern "C" void sub_DllConfig_00000530(u8 *a0, u32 a1);
extern "C" void sub_DllConfig_00002040(u8 *a0, u8 *a1);
extern "C" void sub_DllConfig_00002708(void *a0);
extern "C" void sub_DllConfig_00002C1C(Unk_DllConfig_0000327C_List *a0);

extern "C" s32 sub_DllConfig_0000327C(Unk_sub_DllConfig_0000327C_Arg0 *self)
{
  Unk_sub_DllConfig_0000327C_Arg0 * self_l = self;
    Unk_DllConfig_0000327C_Table *tbl = &data_DllConfig_00004000;
    Unk_DllConfig_0000327C_Child *child = self_l->m_60;
    child->Update(tbl->m_40);
    sub_DllConfig_00002708(child->m_1c);
    Unk_DllConfig_0000327C_List *list = self_l->m_64;
    sub_DllConfig_00002C1C(list);
    sub_DllConfig_00000438(sub_DllConfig_00000188(&list->m_8, 0));
    switch (self_l->m_6c.m_8) {
    default:
        sub_DllConfig_00000180(0, 0, 0);
        return 1;
    case 0:
        {
            Unk_DllConfig_0000327C_Child *next = self_l->m_60;
            next->SetState(tbl->m_38);
            self_l->m_60->m_4 = 1;
            self_l->m_64->Set4(1);
            self_l->m_6c.m_8++;
        }
    case 1:
        if (!self_l->m_60->m_24) {
            if (self_l->m_60->m_21 == 0) {
                u8 *flag = &self_l->m_4d;
                sub_DllConfig_00002040(flag, &self_l->m_53);
            }
            u8 *status = &self_l->m_48->m_0->m_14f68;
            sub_DllConfig_00000500(status, self_l->m_4d);
            sub_DllConfig_00000508(self_l->m_4d);
            sub_DllConfig_00000510(status, self_l->m_4e);
            sub_DllConfig_00000518(status, self_l->m_4f);
            if (sub_DllConfig_000001F8(status)) {
                s32 value = sub_DllConfig_00000520(status);
                s32 current = self_l->m_52;
                bool changed = value != current;
                if (changed) {
                    self_l->m_68 = changed;
                }
                sub_DllConfig_00000528(status, current != 0);
            }
            void *first = sub_DllConfig_00000278(sub_DllConfig_000001E0(self_l->m_5c->m_4), 1);
            void * arg2_3 = first;
            u8 * arg2_0 = status;
            sub_DllConfig_000002E8(arg2_0, self_l->m_50, sub_DllConfig_00000278(sub_DllConfig_000001E0(self_l->m_5c->m_4), 0), arg2_3);
            sub_DllConfig_00000530(status, self_l->m_51);
            if (self_l->m_60->m_21 == 1) {
                sub_DllConfig_00000200(0x60002, 0, -1, 0);
            }
            u8 kind = self_l->m_60->m_20;
            if (kind == 1 || kind == 2) {
                self_l->m_6c = Unk_DllConfig_0000327C_State(tbl->m_30);
                return 0;
            }
        }
        break;
    }
    return 0;
}
