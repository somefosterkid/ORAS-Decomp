//! DllBox:0x000177F0 sub_DllBox_000177F0
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBox_000177F0.h"

extern "C" u32 sub_DllBox_000001B0(Unk_ActorHandle *handle);
extern "C" Unk_main_vtable_005DE8D4 *sub_DllBox_00000210(Unk_ActorHandle *handle, u32 index);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *dispatch, Unk_DllBoxSink *sink, s32 value, u32 index);
extern "C" void sub_DllBox_00017878(Unk_DllBoxUiCtx *ui, void *item, u32 *rect);

extern "C" void sub_DllBox_000177F0(Unk_DllBoxMenu *self, s32 value, u32 index) {
    s32 value2 = value;  // needed for the match
    Unk_DllBoxMenuOwner *&owner = self->m_04.m_00;
    Unk_DllBoxMenuView *view = self->m_50;
    sub_DllBox_000132B4(&view->m_504, view->m_520, value2, index);
    if (index >= 0x1EU) {
        u32 i = index - 0x1E;
        if (sub_DllBox_000001B0(owner->m_0c) > i) {
            sub_DllBox_00017878(view->m_00, sub_DllBox_00000210(owner->m_0c, i), &self->m_54);
            return;
        }
    }
    sub_DllBox_00017878(view->m_00, view->m_520, &self->m_54);
}
