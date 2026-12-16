#include "types.h"

// Class, field and function names are guesses.

extern void f_DllField_00000330(u32 a0, u32 a1, u32 a2);

#include "DllField/Unk_DllField_000E56BC_Entry.h"

#include "DllField/Unk_DllField_000E56BC.h"

//! DllField:0x000E56BC f_DllField_000E56BC
bool Unk_DllField_000E56BC::f_DllField_000E56BC(u32 a1, u32 a2) {
    if (m_count == 0) {
        f_DllField_00000330(0, 0, 0);
        return false;
    }
    for (s32 i = 0; i < m_count; ++i) {
        f_DllField_000E5AD0(a1, &m_entries[i], a2);
    }
    return true;
}
