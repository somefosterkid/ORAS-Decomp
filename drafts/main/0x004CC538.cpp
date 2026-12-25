//@flags: O2
//! 0x004CC538 sub_main_004CC538
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004CC538 sub_main_004CC538
extern "C" void sub_main_004CC538(Unk_main_vtable_005D66D0 *param_1,int param_2,u8 *param_3)
{
    undefined1 uVar1;
    int iVar2;
    int *piVar3;
    int iVar4;
    piVar3 = (int *)(param_1->m_20 + 0x24);
    iVar4 = *piVar3;
    int kHeld0 = 0;
    iVar2 = kHeld0;
    iVar4 = !((iVar4 == kHeld0)) ? (int)piVar3 + iVar4 : kHeld0;
    if (iVar4 != kHeld0) {
        piVar3 = (int *)(iVar4 + param_2 * 0x10 + 0x28);
        iVar4 = *piVar3;
        if (iVar4 != kHeld0) {
            iVar2 = iVar4 + (int)piVar3;
        }
    }
    *(int *)(param_3 + 8) = iVar2;
    if (iVar2 == kHeld0) {
        uVar1 = 0xfe;
        *(undefined1 *)(param_3 + 4) = uVar1;
    } else {
        uVar1 = (undefined1)*(undefined4 *)(iVar2 + 8);
        *(undefined1 *)(param_3 + 4) = uVar1;
    }
    return;
}

