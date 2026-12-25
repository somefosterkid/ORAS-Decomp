//@flags: O2
//! DllSequence:0x00001A0C sub_DllSequence_00001A0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int *sub_DllSequence_000002C8(u8 *, int *);
extern "C" int sub_DllSequence_000002D0(u8 *, int, u8 *);
//! DllSequence:0x00001A0C sub_DllSequence_00001A0C
extern "C" void sub_DllSequence_00001A0C(u8 *param_1)
{
    int *piVar1;
    int iVar2;
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)(param_1 + 0xc)) {
        u8 * param_1_in = param_1;
        do {
            if (*(int *)(piVar1 + -8) != 0) {
                if (*(int *)((int)piVar1 + -0x10) != 0) {
                    _ZdlPv();
                    { undefined4 *at_0 = (undefined4 *)((int)piVar1 + -0x10); *at_0 = 0; }
                }
                if (*(int **)((int)piVar1 + -8) != (int *)0x0) {
                    (**(code **)(**(int **)((int)piVar1 + -8) + 4))(*(int **)((int)piVar1 + -8));
                    { undefined4 *at_1 = (undefined4 *)((int)piVar1 + -8); *at_1 = 0; }
                }
            }
            iVar2 = (int)piVar1 + -0x10;
            int k97 = 8;
            piVar1 = (int *)sub_DllSequence_000002C8(param_1_in + k97,piVar1);
            if (iVar2 != 0) {
                _ZdlPv(iVar2);
            }
        } while (piVar1 != (int *)(param_1_in + 0xc));
    }
    sub_DllSequence_000002D0(param_1 + 8,*(undefined4 *)(param_1 + 0xc),param_1 + 0xc);
    return;
}

