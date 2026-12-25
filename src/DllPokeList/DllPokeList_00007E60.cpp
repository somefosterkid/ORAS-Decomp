//! DllPokeList:0x00007E60 _ZN30Unk_DllPokeListVtable_00012A00D1Ev
#include "types.h"
#include <new>
#include "DllPokeList/Unk_DllPokeListVtable_00012A00.h"

extern "C" void *sub_DllPokeList_0000067C(void *self);  // D1 of the owned object

static inline void DelNull(void *&p)
{
    if (p) {
        operator delete(sub_DllPokeList_0000067C(p));
        p = 0;
    }
}

Unk_DllPokeListVtable_00012A00::~Unk_DllPokeListVtable_00012A00()
{
    DelNull(m_c);
}
