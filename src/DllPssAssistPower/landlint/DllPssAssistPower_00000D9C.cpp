#include "types.h"
#include "proto/f_DllPssAssistPower_000003F0.h"
#include "DllPssAssistPower/Unk_DllPssAssistPower_dtor_00000D64.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllPssAssistPower:0x00002C30 Unk_DllPssAssistPower_vtable_000046E8D0Ev
//! DllPssAssistPower:0x00002C68 Unk_DllPssAssistPower_vtable_000046E8D2Ev
Unk_DllPssAssistPower_vtable_000046E8::~Unk_DllPssAssistPower_vtable_000046E8() {
    if (m_14) {
        f_DllPssAssistPower_000003F0(m_14);
        m_14 = 0;
    }
}

// a derived class's destructors: the base body is inlined
//! DllPssAssistPower:0x00000D64 _ZN35Unk_DllPssAssistPower_dtor_00000D64D0Ev
//! DllPssAssistPower:0x00000D9C _ZN35Unk_DllPssAssistPower_dtor_00000D64D2Ev
Unk_DllPssAssistPower_dtor_00000D64::~Unk_DllPssAssistPower_dtor_00000D64() {
}
