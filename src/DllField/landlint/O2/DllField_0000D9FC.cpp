//@flags: O2
//! DllField:0x0000D9FC sub_DllField_0000D9FC
#include "types.h"
#include "DllField/Unk_DllField_0000D9FC.h"

extern "C" s32 sub_DllField_0000F850(Unk_DllField_0000D9FC_Layout *, s32);
extern "C" s32 sub_DllField_00092970(Unk_DllField_0000D9FC_Layout *);

static __forceinline void Show(Unk_DllField_0000D9FC_Gadget *g, u8 on) {
    g->m_38ED = on;
}

static __forceinline void SetFlags(Unk_DllField_0000D9FC_Menu *menu, u8 on) {
    Unk_DllField_0000D9FC_Layout *layout = menu->m_4;
    for (u32 i = menu->m_32; i < 3; i++) {
        if (layout->m_84[i] != 0) {
            Show(layout->m_84[i], on);
        }
    }
    menu->m_32 = on;
}

extern "C" void sub_DllField_0000D9FC(Unk_DllField_0000D9FC_Owner *self, s32 arg1) {
    Unk_DllField_0000D9FC_Menu *menu = self->m_24;
    if (menu != 0 && menu->m_4 != 0) {
        if (menu->m_31 != 0) {
            if (menu->m_32 == 0) {
                SetFlags(menu, 1);
            } else {
                menu->m_32 = 0;
                menu->m_31 = 0;
                sub_DllField_00092970(menu->m_4);
            }
        }
        sub_DllField_0000F850(menu->m_4, arg1);
    }
}
