//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllStrInput/unsorted/f_DllStrInput_00002054.cpp
#include "DllStrInput/upstream/f_DllStrInput_00002054.h"
//! DllStrInput:0x00002054 f_DllStrInput_00002054
static void MakeFiles(Unk_DllStrInput_StrInput* me) {
    me->m_work->m_files = new (me->m_heaps.m_heap) Unk_DllStrInput_Files(me->m_save);
}

extern "C" void f_DllStrInput_00002054(Unk_DllStrInput_StrInput* me) {
    bool owner = !me->m_param->m_borrowed;
    if (me->m_param->m_shared) {
        me->m_heap = f_DllStrInput_00000268(8);
        f_DllStrInput_00000270(&me->m_heaps, f_DllStrInput_00000268(9), f_DllStrInput_00000268(9), 0x8E, 0xC0000, 0x8F, 0x50000);
        owner = false;
    } else {
        f_DllStrInput_00000278(&me->m_heaps, 0x8E, 0xC0000, 0x8F, 0x50000);
        me->m_heap = me->m_heaps.m_heap;
    }
    me->m_work = static_cast<Unk_DllStrInput_Work*>(f_DllStrInput_000001A8(sizeof(Unk_DllStrInput_Work), me->m_heaps.m_heap));
    MakeFiles(me);
    me->m_work->m_screen = new (me->m_heaps.m_heap) Unk_DllStrInput_Screen(&me->m_heaps, owner);
    me->m_work->m_panel = new (me->m_heaps.m_heap) Unk_DllStrInput_Panel(&me->m_heaps);
    me->m_work->m_done = false;
    me->m_work->m_check = new (me->m_heaps.m_heap) t_DllStrInput_000002D8(f_DllStrInput_000002D0());
}
