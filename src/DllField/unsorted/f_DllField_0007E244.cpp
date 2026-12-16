#include "types.h"

// Class, field and function names are guesses.

extern u32 f_DllField_00001DE0(void* a0);

#include "DllField/Unk_DllField_0007E244.h"

//! DllField:0x0007E244 f_DllField_0007E244
bool Unk_DllField_0007E244::f_DllField_0007E244() {
    for (s32 i = 0; i < m_count; ++i) {
        if (f_DllField_00001DE0(m_items[i]) != 0 && f_DllField_00001DE0(m_items[i]) != 4) {
            return true;
        }
    }
    return false;
}
