#include "types.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_00011584.h"
#include "DllBox/Unk_DllBoxMenu.h"

extern "C" u32 sub_DllBox_00012334(Unk_DllBoxSlot *, u32);

//! DllBox:0x0001647C sub_DllBox_0001647C
extern "C" s32 sub_DllBox_0001647C(Unk_DllBoxMenu *a0)
{
    Unk_DllBoxMenuView *view = a0->m_50;
    Unk_DllBoxMenuCursor *c = &a0->m_04;
    sub_DllBox_00011584(a0, 0x81);
    Unk_DllBoxSlot *slot = view->m_04;
    u32 r = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
    sub_DllBox_000122D0(a0, 1, c->m_1d, r);
    return 0x4B;
}
