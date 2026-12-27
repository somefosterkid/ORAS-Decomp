//@flags: fpreg
//! DllBox:0x00013160 sub_DllBox_00013160
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
extern "C" u32 sub_DllBox_000003A0(void *, s32);
extern "C" void sub_DllBox_00001818(Unk_DllBoxMenu *, s32);

extern "C" void sub_DllBox_00013160(Unk_DllBoxMenu *self, u16 sel) {
    s8 n;
    Unk_DllBoxMenuCursor *cur = &self->m_04;
    Unk_DllBoxMenuView *view = self->m_50;
    n = sub_DllBox_000003A0(cur->m_00->m_00, sel);
    int kHeld1 = 1;
    u32 to = sel;
    u32 from = cur->m_20;
    if (from == 0xff) {
        from = n + 1;
    }
    s32 dir = kHeld1;
    if (to == 0xff) {
        to = n + 1;
    }
    if (from > to) {
        dir = -1;
    }
    cur->m_20 = (s16)sel;
    if (cur->m_00->m_24 == 3) {
        view->m_53c = (s16)sel == 0xff ? 0x13 : 0x12;
    } else {
        if ((s16)sel == 0xff) {
            view->m_53c = 1;
        } else {
            view->m_53c = 0;
        }
    }
    sub_DllBox_00001818(self, dir);
}
