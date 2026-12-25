//@flags: fpreg
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

extern "C" s32 sub_DllBox_000003A0(Unk_sub_004E9ED8_Arg0 *);
extern "C" void sub_DllBox_00001818(Unk_DllBoxMenu *, s32);

//! DllBox:0x0000FE38 sub_DllBox_0000FE38
extern "C" void sub_DllBox_0000FE38(Unk_DllBoxMenu *a0, s32 delta)
{
    Unk_DllBoxMenuCursor *c = &a0->m_04;
    Unk_DllBoxMenuView *view = a0->m_50;
    s32 n = sub_DllBox_000003A0(c->m_00->m_00);
    s32 cur = c->m_20;
    if (cur == 0xFF) {
        if (delta < 0) {
            c->m_20 = (s16)(n - 1);
        } else {
            c->m_20 = 0;
        }
    } else {
        s32 next = (s16)(cur + delta);
        c->m_20 = next;
        bool bad;
        if (c->m_00->m_24 == 4 || c->m_00->m_24 == 5) {
            bad = false;
            if (next >= n) {
                c->m_20 = 0;
            } else {
                bad = next < 0;
            }
        } else {
            bad = next >= n || next < 0;
        }
        if (bad) {
            c->m_20 = 0xFF;
        }
    }
    u32 mode = c->m_00->m_24;
    if (mode == 1) {
        view->m_53c = ((u16)c->m_20 == 0xFF) ? 0xB : 0xA;
    } else if (mode == 2) {
        view->m_53c = ((u16)c->m_20 == 0xFF) ? 0x11 : 0x10;
    } else if (mode == 3) {
        view->m_53c = ((u16)c->m_20 == 0xFF) ? 0x13 : 0x12;
    } else if (mode == 4 || mode == 5) {
        view->m_53c = 0x1C;
    } else if (mode == 6) {
        view->m_53c = (c->m_20 == 0xFF) ? 0x25 : 0x24;
    } else if (c->m_20 == 0xFF) {
        view->m_53c = 1;
    } else {
        view->m_53c = 0;
    }
    sub_DllBox_00001818(a0, delta);
}
