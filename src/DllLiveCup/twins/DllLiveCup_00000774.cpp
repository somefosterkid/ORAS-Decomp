//! DllLiveCup:0x00000774 Unk_DllLiveCup_vtable_0000BAE8::~Unk_DllLiveCup_vtable_0000BAE8@D0
// fuzzy twin of DllPokeList:0x000103CC _ZN30Unk_DllPokeListVtable_00012C14D0Ev (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BAE8.h"
extern "C" s32 sub_DllLiveCup_00000180(...);

Unk_DllLiveCup_vtable_0000BAE8::~Unk_DllLiveCup_vtable_0000BAE8() {
    if (m_14 != 0) {
        sub_DllLiveCup_00000180(m_14);
        m_14 = 0;
    }
}