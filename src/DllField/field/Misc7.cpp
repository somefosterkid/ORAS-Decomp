#include "DllField/Unk_DllField_Misc7.h"

void f_DllField_0001B670(void* p, s32 v);

//! DllField:0x0001B834 f_DllField_0001B834
bool f_DllField_0001B834(Unk_DllField_Table7* a, u32 i, s32 v)
{
    if (i >= 6) {
        return false;
    }
    Unk_DllField_Entry7* e = &a->m_entries[i];
    if (e->m_flag) {
        return false;
    }
    f_DllField_0001B670(e->m_ptr, v);
    return true;
}

// not matched: the game moves arg b to r0 before loading the node's pointer, ours via r2; 5 forms tried: DllField:0x0001EE8C
