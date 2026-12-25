//@flags: fpreg
//! DllBox:0x00013160 sub_DllBox_00013160
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
extern "C" u32 sub_DllBox_000003A0(void *);
extern "C" void sub_DllBox_00001818(Unk_DllBoxMenu *, s32);

extern "C" void sub_DllBox_00013160(Unk_DllBoxMenu *self, s32 sel) {
    Unk_DllBoxMenuCursor *cur = &self->m_04;
    Unk_DllBoxMenuView *view = self->m_50;
    u32 n = sub_DllBox_000003A0(cur->m_00->m_00);
    u32 from = cur->m_20;
    int kHeld1 = 1;
    if (from == 0xff) {
        from = n + 1;
    }
    u32 to = sel;
    if (to == 0xff) {
        to = n + 1;
    }
    u16 newSel = (s16)sel;
    cur->m_20 = newSel;
    s32 dir = kHeld1;
    if (from > to) {
        dir = -1;
    }
    if (cur->m_00->m_24 == 3) {
        view->m_53c = (newSel == 0xff) ? 0x13 : 0x12;
    } else {
        view->m_53c = (newSel == 0xff) ? 1 : 0;
    }
    sub_DllBox_00001818(self, dir);
}
