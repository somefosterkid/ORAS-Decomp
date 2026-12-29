// from lovinitvernon/oras-decomp (CC0), src/DllPCMenu/unsorted/f_DllPCMenu_00001C00.cpp
// file: src/main/unsorted/f_DllPCMenu_00001C00__DllPCMenu_0x00001C00.cpp
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.
#include "types.h"
#include "DllPCMenu/upstream/f_DllPCMenu_00001C00_classes.h"

//! DllPCMenu:0x00001C00 f_DllPCMenu_00001C00
extern "C" u32 f_DllPCMenu_00000230(void*);
extern "C" void f_DllPCMenu_00001410(Unk_Screen_f_DllPCMenu_00001C00*, u32);
static bool Done(Unk_Screen_f_DllPCMenu_00001C00* screen) {
    u32 state = f_DllPCMenu_00000230(screen->m_layout);
    if (screen->m_mode == 1) {
        return state == 4;
    }
    return state == 0;
}

extern "C" u32 f_DllPCMenu_00001C00(Unk_Step* me) {
    Unk_Link_f_DllPCMenu_00001C00* link = &me->m_link;  // needed for the match
    Unk_Work_f_DllPCMenu_00001C00* work = me->m_work;
    if (!Done(work->m_screen)) {
        return 3;
    }
    if (work->m_dirty == 1) {
        f_DllPCMenu_00001410(me->m_work->m_screen, 0);
    }
    return link->m_next;
}

