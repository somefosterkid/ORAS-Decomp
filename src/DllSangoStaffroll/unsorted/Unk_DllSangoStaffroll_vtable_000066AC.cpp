#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_000066AC.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSangoStaffroll_000006A0(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllSangoStaffroll:0x00005898 Unk_DllSangoStaffroll_vtable_000066ACD0Ev
//! DllSangoStaffroll:0x000058D0 Unk_DllSangoStaffroll_vtable_000066ACD2Ev
Unk_DllSangoStaffroll_vtable_000066AC::~Unk_DllSangoStaffroll_vtable_000066AC() {
    if (m_14) {
        f_DllSangoStaffroll_000006A0(m_14);
        m_14 = 0;
    }
}
