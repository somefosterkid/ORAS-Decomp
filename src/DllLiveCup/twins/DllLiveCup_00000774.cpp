//! DllLiveCup:0x00000774 Unk_DllLiveCup_vtable_0000BAE8::~Unk_DllLiveCup_vtable_0000BAE8@D0
// fuzzy twin of DllPokeList:0x000103CC (tools/g6/fuzzytwin.py, similarity 1.000), typed by g6t714
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BAE8.h"
#include "proto/sub_DllLiveCup_00000180.h"

Unk_DllLiveCup_vtable_0000BAE8::~Unk_DllLiveCup_vtable_0000BAE8() {
    if (m_14 != 0) {
        sub_DllLiveCup_00000180(m_14);
        m_14 = 0;
    }
}
