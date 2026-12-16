#include "types.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_000066AC.h"
#include "DllSangoStaffroll/Unk_DllSangoStaffroll_vtable_00006660.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllSangoStaffroll_000006A0(void* allocation);

// the base: its destructor frees the allocation at +0x14
Unk_DllSangoStaffroll_vtable_000066AC::~Unk_DllSangoStaffroll_vtable_000066AC() {
        if (m_14) {
            f_DllSangoStaffroll_000006A0(m_14);
            m_14 = 0;
        }
    }




//! DllSangoStaffroll:0x000053DC Unk_DllSangoStaffroll_vtable_00006660D0Ev
//! DllSangoStaffroll:0x00005414 Unk_DllSangoStaffroll_vtable_00006660D2Ev
Unk_DllSangoStaffroll_vtable_00006660::~Unk_DllSangoStaffroll_vtable_00006660() {}
