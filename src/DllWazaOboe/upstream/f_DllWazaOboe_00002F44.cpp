// from lovinitvernon/oras-decomp (CC0), src/DllWazaOboe/unsorted/f_DllWazaOboe_00002F44.cpp
#include "DllWazaOboe/upstream/f_DllWazaOboe_00002F44.h"
#include "DllWazaOboe/upstream/f_DllWazaOboe_00002F44_classes.h"

//! DllWazaOboe:0x00002F44 f_DllWazaOboe_00002F44
extern "C" void f_DllWazaOboe_00000438(void* memory);
inline void operator delete(void* memory) { f_DllWazaOboe_00000438(memory); }

extern Unk_Screen_f_DllWazaOboe_00002F44 data_DllWazaOboe_00009FC4;
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}

extern "C" void f_DllWazaOboe_00002F44() {
    Unk_Screen_f_DllWazaOboe_00002F44* screen = &data_DllWazaOboe_00009FC4;
    Drop(screen->m_1C);
    Drop(screen->m_C);
    Drop(screen->m_8);
    Drop(screen->m_4);
    Drop(screen->m_10);
}

