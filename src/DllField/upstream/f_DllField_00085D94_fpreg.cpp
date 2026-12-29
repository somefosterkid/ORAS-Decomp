//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00085D94.cpp
// file: src/main/unsorted/f_DllField_00085D94__DllField_0x00085D94.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_00085D94_classes.h"

//! DllField:0x00085D94 f_DllField_00085D94
extern "C" void f_DllField_000002D8(void*);
extern "C" void f_DllField_00000530(void*);
extern "C" void f_DllField_00001768(void*, u32);
extern "C" void f_DllField_00085D94(Unk_Set* me) {
    if (me->m_rows != 0) {
        for (u32 i = 0; i < me->m_count; i++) { delete me->m_rows[i]; }
    }
    if (me->m_memory != 0) { f_DllField_000002D8(me->m_memory); me->m_memory = 0; }
    if (me->m_rows != 0) { f_DllField_00000530(me->m_rows); me->m_rows = 0; }
    if (me->m_system != 0) {
        f_DllField_00001768(me->m_system, 1);
        delete me->m_system;
        me->m_system = 0;
    }
    me->m_state = 0;
}

