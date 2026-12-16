#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000022B0.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_00002284.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllStartMenu_00000478(void* allocation);

// the base: its destructor frees the allocation at +0x14
Unk_DllStartMenu_vtable_000022B0::~Unk_DllStartMenu_vtable_000022B0() {
        if (m_14) {
            f_DllStartMenu_00000478(m_14);
            m_14 = 0;
        }
    }




//! DllStartMenu:0x00001B1C Unk_DllStartMenu_vtable_00002284D0Ev
//! DllStartMenu:0x00001B54 Unk_DllStartMenu_vtable_00002284D2Ev
Unk_DllStartMenu_vtable_00002284::~Unk_DllStartMenu_vtable_00002284() {}
