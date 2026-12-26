//@flags: fpreg
//! DllBattle:0x000974D0 _ZN29Unk_DllBattle_vtable_000E5BA43vf3Ev
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BA4.h"
#include "DllBattle/Unk_DllBattle_00094278Types.h"

extern "C" const Unk_DllBattle_000DABC4_Entry data_DllBattle_000DA594[];
extern "C" void sub_DllBattle_00000190(void);
extern "C" void *sub_DllBattle_00000200(void);
extern "C" u8 *sub_DllBattle_00000208(void *sys, u32 i);
extern "C" void *sub_DllBattle_00000210(void *sys, u32 i);
extern "C" void sub_DllBattle_00000240(u32 msg, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBattle_00000248(u8 *pad, u32 mask, s32 a2);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00001608(Unk_main_Sheet0034CE9C *list);
extern "C" void sub_DllBattle_00001610(Unk_main_Sheet0034CE9C *list);
extern "C" s32 sub_DllBattle_000016D0(Unk_main_Sheet0034CE9C *list, u32 i);
extern "C" void sub_DllBattle_00001708(Unk_Tiny65_E *cursor, u32 i);
extern "C" s32 sub_DllBattle_00001B80(Unk_main_Sheet0034CE9C *list);
extern "C" s32 sub_DllBattle_00001B98(Unk_main_Sheet0034CE9C *list);
extern "C" s32 sub_DllBattle_00001BA0(Unk_main_Sheet0034CE9C *list);
extern "C" s32 sub_DllBattle_00001BA8(Unk_main_Sheet0034CE9C *list);
extern "C" s32 sub_DllBattle_00001BB0(Unk_main_Sheet0034CE9C *list);
extern "C" s32 sub_DllBattle_00001BB8(Unk_main_Sheet0034CE9C *list);
extern "C" void sub_DllBattle_00001BC8(Unk_main_Sheet0034CE9C *list, u32 i);
extern "C" s32 sub_DllBattle_00001BD0(Unk_Tiny65_E *cursor);
extern "C" s32 sub_DllBattle_00001D68(Unk_Tiny65_E *cursor);
extern "C" s32 sub_DllBattle_00001D70(app::util::LytUtil &lyt, Unk_0014D580 *ctrl, u32 i);
extern "C" void sub_DllBattle_000584D4(Unk_0014D580 *ctrl, u32 msg);

static __forceinline void NotifyIfIdle(Unk_DllBattle_vtable_000E5E8C *view, u32 msg) {
    if ((view->m_20 ? view->m_20->vf13() : 0) == 0) {
        sub_DllBattle_00000240(msg, 0, -1, 0);
    }
}

static __forceinline void ChangeState(Unk_DllBattle_vtable_000E5BA4 &view, u8 state, u8 next) {
    switch (state) {
    case 1:
    case 2:
        sub_DllBattle_00001610(view.m_e8);
        break;
    case 0:
        sub_DllBattle_00001608(view.m_e8);
        break;
    }
    view.m_f0 = state;
    view.m_f1 = next;
}

void Unk_DllBattle_vtable_000E5BA4::vf3() {
    sub_DllBattle_00000190();
    u8 *pad = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    sub_DllBattle_00000190();
    sub_DllBattle_00000210(sub_DllBattle_00000200(), 0);
    switch (m_f0) {
    case 0:
        if (sub_DllBattle_00001B98(m_e8) != 0) {
            u8 index = sub_DllBattle_00001BA0(m_e8);
            sub_DllBattle_00001708(m_ec, index);
            sub_DllBattle_000584D4(m_e0, data_DllBattle_000DA594[index].m_08);
            return;
        }
        if (sub_DllBattle_00001BA8(m_e8) != 0) {
            u8 index = sub_DllBattle_00001BB0(m_e8);
            if (sub_DllBattle_000016D0(m_e8, index) != 0) {
                const Unk_DllBattle_000DABC4_Entry *entry = &data_DllBattle_000DA594[index];
                m_dc = entry->m_00;
                m_f2 = entry->m_0e;
                ChangeState(*this, 1, 2);
            }
        } else if (sub_DllBattle_00001BB8(m_e8) == 0) {
            if (sub_DllBattle_00000248(pad, 0x20, 0) != 0) {
                if (sub_DllBattle_000016D0(m_e8, 2) != 0) {
                    sub_DllBattle_00001BC8(m_e8, 2);
                }
            } else if (sub_DllBattle_00000248(pad, 0x10, 0) != 0) {
                u8 index = sub_DllBattle_00001D68(m_ec);
                if (sub_DllBattle_000016D0(m_e8, index) != 0) {
                    sub_DllBattle_00001BC8(m_e8, index);
                }
            } else if (sub_DllBattle_00001B80(m_e8) == 0 && sub_DllBattle_00001BD0(m_ec) == -3) {
                u8 index = sub_DllBattle_00001D68(m_ec);
                const Unk_DllBattle_000DABC4_Entry *entry = data_DllBattle_000DA594 + index;
                Unk_0014D580 *ctrl = m_e0;
                sub_DllBattle_000584D4(ctrl, entry->m_08);
                NotifyIfIdle(this, 0x6000F);
            }
        }
        break;
    case 1:
        if (m_f2 >= 0x15 || sub_DllBattle_00001D70(*this, m_e0, m_f2) != 0) {
            ChangeState(*this, m_f1, 3);
        }
        break;
    default:
        sub_DllBattle_000003A8(0, 0, 0);
    case 2:
        if (m_dc == 3) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        m_24 = 1;
        return;
    }
}
