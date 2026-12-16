#include "types.h"

// Class, field and function names are guesses.

extern void* f_DllField_000004F0(void* a0);
extern u32 f_DllField_00001990(void* a0, void* a1);

#include "DllField/Unk_DllField_000C620C_Sub.h"

#include "DllField/Unk_DllField_000C620C_Entry.h"

#include "DllField/Unk_DllField_000C620C.h"

//! DllField:0x000C620C f_DllField_000C620C
bool Unk_DllField_000C620C::f_DllField_000C620C() {
    void* ctx = f_DllField_000004F0(m_8->m_14);
    for (u32 i = 0; i < 7; ++i) {
        if (m_entries[i].m_0 != -1 && f_DllField_00001990(ctx, m_entries[i].m_8) == 0) {
            return true;
        }
    }
    return false;
}
