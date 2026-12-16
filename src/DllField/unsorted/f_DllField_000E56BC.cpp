#include "types.h"
#include "proto/sub_DllField_00000330.h"

// Class, field and function names are guesses.


#include "DllField/Unk_DllField_000E56BC_Entry.h"

#include "DllField/Unk_DllField_000E56BC.h"

//! DllField:0x000E56BC f_DllField_000E56BC
bool Unk_DllField_000E56BC::f_DllField_000E56BC(u32 a1, u32 a2) {
    if (m_count == 0) {
        sub_DllField_00000330(0, 0, 0);
        return false;
    }
    for (s32 i = 0; i < m_count; ++i) {
        f_DllField_000E5AD0(a1, &m_entries[i], a2);
    }
    return true;
}
