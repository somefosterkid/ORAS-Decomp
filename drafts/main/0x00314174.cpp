//@flags: O2
//! 0x00314174 sub_main_00314174
#include "types.h"
#include "Unk_main_vtable_005DBC74.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x00314174 sub_main_00314174
extern "C" void sub_main_00314174(Unk_main_vtable_005DBC74 *param_1)
{
    int *piVar4;
    int *piVar1;
    u16 iVar2;
    int iVar3;
    piVar1 = (int *)(param_1->m_170);
    u32* p_17429 = &param_1->m_174;
    piVar4 = (int *)(*p_17429);
    if (piVar1 != piVar4) {
        int k30 = 0;
        do {
            iVar2 = k30;
            if (*piVar1 != 0) {
                iVar2 = *piVar1 + (int)piVar1;
            }
            iVar3 = k30;
            if (*piVar1 != 0) {
                iVar3 = *piVar1 + (int)piVar1;
            }
            piVar1 = piVar1 + 1;
            *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar3 + 0x2c) & 0xfffffffb;
        } while (piVar1 != piVar4);
    }
    return;
}

