//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_0000A3B8.cpp
#include "DllStatus/upstream/f_DllStatus_0000A3B8.h"

extern "C" {
Unk_DllStatus_Text* f_DllStatus_00007DF8(Unk_DllStatus_Describer*);
Unk_DllStatus_Text* f_DllStatus_00007C7C(Unk_DllStatus_Describer*);
}
//! DllStatus:0x0000A3B8 f_DllStatus_0000A3B8
extern "C" void f_DllStatus_0000A3B8(Unk_DllStatus_StatusWork* work, const void* pokemon, void* place) {
    Unk_DllStatus_Describer* describer = new (work->heap) Unk_DllStatus_Describer(pokemon, place, work->heap);
    f_DllStatus_00000200(work->unk_8, 0);
    bool known = !f_DllStatus_00000330(describer->m_pokemon, 2);
    if (known) {
        Unk_DllStatus_Text* all = new (describer->m_heap) t_DllStatus_00000800(0x200, describer->m_heap);
        if (!f_DllStatus_00000330(describer->m_pokemon, 2)) {
            f_DllStatus_00000510(describer->m_messages, f_DllStatus_00000868(describer->m_pokemon), all);
        }
        Unk_DllStatus_Text* first = f_DllStatus_00007DF8(describer);
        Unk_DllStatus_Text* second = f_DllStatus_00007C7C(describer);
        f_DllStatus_00000A80(all, 10);
        f_DllStatus_00000A88(all, first);
        f_DllStatus_00000A80(all, 10);
        f_DllStatus_00000A88(all, second);
        f_DllStatus_00000A90(f_DllStatus_00000348(work->unk_8), 0, 0, all);
        delete all;
        delete first;
        delete second;
    } else {
        Unk_DllStatus_Text* first = f_DllStatus_00007DF8(describer);
        Unk_DllStatus_Text* second = f_DllStatus_00007C7C(describer);
        f_DllStatus_00000A80(first, 10);
        f_DllStatus_00000A88(first, second);
        f_DllStatus_00000A90(f_DllStatus_00000348(work->unk_8), 0, 0, first);
        delete first;
        delete second;
    }
    delete describer;
}
