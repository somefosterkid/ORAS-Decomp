//@flags: fpreg
//! DllBox:0x0000EF94 sub_DllBox_0000EF94
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

extern "C" void sub_DllBox_000004F8(void *layout, u32 pane, u32 flag);
extern "C" void sub_DllBox_00000500(void *layout, u32 pane, u32 flag);

static __forceinline void SetPane(Unk_DllBoxSlot *slot, u32 pane, s32 on) {
    if (on) {
        sub_DllBox_000004F8(slot->m_18, pane, 1);
    } else {
        sub_DllBox_00000500(slot->m_18, pane, 1);
    }
}

extern "C" void sub_DllBox_0000EF94(Unk_DllBoxMenu *self, s32 on) {
    Unk_DllBoxMenuView *view = self->m_50;
    switch (self->m_04.m_00->m_24) {
    case 1:
    case 2:
    case 4:
        return;
    case 0:
        SetPane(view->m_04, 0x80, on);
        SetPane(view->m_04, 0x84, on);
        SetPane(view->m_04, 0x85, on);
        SetPane(view->m_04, 0x86, on);
        break;
    case 3:
        SetPane(view->m_04, 0x80, on);
        SetPane(view->m_04, 0x84, on);
        SetPane(view->m_04, 0x85, on);
        break;
    }
}
