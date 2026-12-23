//! DllBox:0x000177F0 sub_DllBox_000177F0
#include "types.h"
#include "DllBox/Unk_DllBox_000177F0.h"

extern "C" u32 sub_DllBox_000001B0(Unk_DllBoxNames *names);
extern "C" s32 sub_DllBox_00000210(Unk_DllBoxNames *names, u32 index);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxPanelSlot *slot, s32 value, s32 a, u32 b);
extern "C" void sub_DllBox_00017878(Unk_DllBoxView *view, s32 value, Unk_DllBoxRect *rect);

extern "C" void sub_DllBox_000177F0(Unk_DllBoxRefresh *self, s32 arg1, u32 index) {
  s32 arg1_l = arg1;
    Unk_DllBoxNameHolder *&holder = self->m_04;
    Unk_DllBoxViewState *view = self->m_50;
    sub_DllBox_000132B4(&view->m_504, view->m_520, arg1_l, index);
    if (index >= 0x1EU) {
        u32 i = index - 0x1E;
        if (sub_DllBox_000001B0(holder->m_0C) > i) {
            sub_DllBox_00017878(view->m_000, sub_DllBox_00000210(holder->m_0C, i), &self->m_54);
            return;
        }
    }
    sub_DllBox_00017878(view->m_000, view->m_520, &self->m_54);
}
