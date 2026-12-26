//! DllUSSecretBase:0x000100D4 sub_DllUSSecretBase_000100D4
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012C34.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllUSSecretBase_000008B8(int);
extern "C" void sub_DllUSSecretBase_00007B34(u32 *ptr,u32 *ptr2);
extern "C" int sub_DllUSSecretBase_000100D4(Unk_DllUSSecretBase_vtable_00012C34 *ptr, int ptr2) {
    u16 value [4];
    u32 * ptr3 = (u32 *)value;
    sub_DllUSSecretBase_00007B34(ptr3,(u32 *)&ptr->m_3a);
    u16 ha = ptr->m_4;
    if ((u32)value[0] + (u32)value[2] + -1 == ptr2) {
        return sub_DllUSSecretBase_000008B8(ha);
    }
    return 0;
}

