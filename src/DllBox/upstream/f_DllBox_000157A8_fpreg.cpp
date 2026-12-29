//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_000157A8.cpp
#include "DllBox/upstream/f_DllBox_000157A8.h"
extern "C" {
void f_DllBox_00010600(Panel*, void*, u32);
bool f_DllBox_00000328(void*, u32, u32);
void f_DllBox_00010568(Panel*, void*, u32);
void f_DllBox_0000E160(void*);
void f_DllBox_0000E0C4(Panel*, void*);
u8 f_DllBox_000001B0(void*);
void f_DllBox_0000FC88(Panel*, u32, Vec4_f_DllBox_000157A8*, u32);
void f_DllBox_0000F5E0(Seq*, u16, u16);
bool f_DllBox_00017BD4(Panel*, void*);
void f_DllBox_0001A0E8(Panel*, void*);
void f_DllBox_0001818C(Panel*, void*, s16);
void f_DllBox_000106FC(Panel*);
}
//! DllBox:0x000157A8 f_DllBox_000157A8
static bool Done(Panel* panel, u32 group, u32 pane)
{
    return f_DllBox_00000328(panel->layout, group, pane);
}

extern "C" u32 f_DllBox_000157A8(Seq* me)
{
    Parts_f_DllBox_000157A8* parts = me->parts;
    Select& select = me->select;  // needed for the match
    u32& step = parts->step;
    switch (parts->step) {
    case 0:
        f_DllBox_00010600(parts->panel, &parts->view, 4);
        step = parts->step + 1;
        break;
    case 1:
        if (Done(parts->panel, 2, 4)) {
            f_DllBox_00010568(parts->panel, &parts->view, 4);
            step = parts->step + 1;
        }
        break;
    case 2: {
        parts->view.Mark(select.slot, select.box, 1, 1);
        f_DllBox_0000E160(&parts->view);
        f_DllBox_0000E0C4(parts->panel, &parts->view);
        Vec4_f_DllBox_000157A8 at;
        f_DllBox_0000FC88(parts->panel, f_DllBox_000001B0(parts->view.party) + 30, &at, 0);
        u16 x;
        u16 y;
        x = static_cast<u32>(at.x + 160.0f);
        y = static_cast<u32>(120.0f - at.y);
        f_DllBox_0000F5E0(me, x, y);
        step = parts->step + 1;
        break;
    }
    case 3:
        if (!f_DllBox_00017BD4(parts->panel, &parts->view)) {
            step = parts->step + 1;
        }
        break;
    case 4:
        f_DllBox_0001A0E8(parts->panel, &parts->view);
        f_DllBox_0001818C(parts->panel, &parts->view, select.box);
        parts->view.Clear();
        f_DllBox_00010600(parts->panel, &parts->view, 5);
        step = parts->step + 1;
        break;
    case 5:
        if (Done(parts->panel, 2, 5)) {
            f_DllBox_00010568(parts->panel, &parts->view, 5);
            f_DllBox_000106FC(parts->panel);
            parts->step = 0;
            return 0x18;
        }
        break;
    }
    return 0x1D;
}
