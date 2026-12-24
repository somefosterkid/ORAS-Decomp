//! DllUSSecretBase:0x000100D4 sub_DllUSSecretBase_000100D4
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012C34.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" int sub_DllUSSecretBase_000008B8(int);
extern "C" void sub_DllUSSecretBase_00007B34(u32 *param_1,u32 *param_2);
extern "C" int sub_DllUSSecretBase_000100D4(Unk_DllUSSecretBase_vtable_00012C34 *param_1, int param_2) {
    u16 auStack_18 [6];
    {
        u32 * ld0 = (u32 *)auStack_18;
        sub_DllUSSecretBase_00007B34(ld0,(u32 *)&param_1->m_3a);
    }
    {
        u16 ha = param_1->m_4;
        if ((u32)auStack_18[0] + (u32)auStack_18[2] + -1 == param_2) {
            return sub_DllUSSecretBase_000008B8(ha);
        }
    }
    return 0;
}

