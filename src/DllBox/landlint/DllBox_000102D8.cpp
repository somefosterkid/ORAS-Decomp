//! DllBox:0x000102D8 sub_DllBox_000102D8
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_00011A14.h"
#include "proto/sub_DllBox_00010C3C.h"
#include "DllBox/sub_DllBox_000118B4.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/sub_DllBox_000132B4.h"
#include "DllBox/sub_DllBox_00010FFC.h"

extern u8 data_DllBox_000211B4[];

extern "C" void sub_DllBox_000102D8(Unk_DllBoxMenu *a0, s32 delta)
{
    Unk_DllBoxMenuView *view = a0->m_50;
    Unk_DllBoxMenuCursor *c = &a0->m_04;
    sub_DllBox_00010C3C(view->m_00, data_DllBox_000211B4, 5, &a0->m_54);
    sub_DllBox_000118B4(a0, 0xF, delta);
    Unk_DllBoxSlot *slot = view->m_04;
    u32 r = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
    sub_DllBox_000122D0(a0, 1, 0, r);
    s32 pos = c->m_20;
    sub_DllBox_000132B4(&a0->m_50->m_504, a0->m_50->m_520, pos, c->m_1e);
    sub_DllBox_00010FFC(view->m_00, reinterpret_cast<Unk_main_vtable_005DF560 *>(view->m_08), c->m_1e, 1);
    sub_DllBox_00011A14(view->m_00, 0, &a0->m_54, view->m_520, 0);
}
