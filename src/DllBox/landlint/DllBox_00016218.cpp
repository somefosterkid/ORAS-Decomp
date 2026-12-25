//! DllBox:0x00016218 sub_DllBox_00016218
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "proto/sub_DllBox_00011584.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_000001E0.h"

extern "C" s32 sub_DllBox_00016218(Unk_DllBoxMenu *self)
{
    Unk_DllBoxMenuView *view;
    Unk_DllBoxSlot *slot;

    Unk_DllBoxMenuCursor *cur = &self->m_04;  // needed for the match
    view = self->m_50;
    sub_DllBox_00011584(self, 0x81);
    slot = view->m_04;
    sub_DllBox_000122D0(self, 1, cur->m_1d, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
    view->m_538 = 0x7F;
    view->m_539 = 0x7F;
    return 0x2F;
}
