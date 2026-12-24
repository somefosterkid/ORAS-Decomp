//! 0x00356ABC sub_main_00356ABC
#include "types.h"
#include "Unk_Panes_00356ABC.h"

extern "C" s32 sub_main_00168F1C(s32 a);
extern "C" s32 sub_main_0033A600(s32 a);
extern "C" void sub_main_003577FC(Unk_View_00356ABC* self, s32 id, s32 a, s32 b);
extern "C" s32 sub_main_0041D40C(s32 a);
#include "proto/sub_main_004C9138.h"
#include "main/sub_main_004D2F90.h"
extern "C" s32 sub_main_004D3464(s32 a);

static inline void SetVisible(Unk_View_00356ABC* self, s32 id, u32 visible) {
    Unk_Pane_00356ABC* pane = (Unk_Pane_00356ABC *)(sub_main_004C9138(self->m_1c, id));
    if (pane != 0) {
        pane->m_b7 = (pane->m_b7 & 0xFE) | visible;
    }
}

extern "C" void sub_main_00356ABC(Unk_View_00356ABC* self, s32 arg) {
    if (!(sub_main_004D3464(arg) == 0 && sub_main_004D2F90(arg) != 0)) {
        sub_main_003577FC(self, 0x2A6, self->m_24, sub_main_0041D40C(arg));
        SetVisible(self, 0x2A6, 1);
    } else {
        SetVisible(self, 0x2A6, 0);
    }
    SetVisible(self, 0x28E, sub_main_00168F1C(arg));
    SetVisible(self, 0x346, sub_main_0033A600(arg));
}
