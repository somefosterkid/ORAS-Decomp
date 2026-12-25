//! 0x00440824 sub_main_00440824
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_00151D10jPKv(...);
extern "C" int _Z14sub_00165F10PvS_(...);
extern "C" int sub_main_0013F980(...);
//! 0x00440824 sub_main_00440824
extern "C" int sub_main_00440824(int param_1)
{
    int param_1_c19;
    int param_1_c65 ;
            int arg3_1;
            int arg2_0;
            int arg1_0;
            int a_72;
            int a_47;
    param_1_c19 = param_1;
    param_1_c65 = param_1_c19;
    int param_1_c66;
    int param_1_c67;
    int iVar1;
    int iVar2;
    int iVar3;
    param_1_c66 = param_1_c65;
    param_1_c67 = param_1_c66;
    if ((*(int *)(param_1_c67 + 8) != 0) && (iVar3 = *(int *)(param_1_c67 + 0xc), iVar3 != param_1_c67 + 0xc)) {
        do {
            iVar1 = _Z12sub_00151D10jPKv (*(Unk_main_vtable_005D66D0 **)(param_1_c67 + 4),(uint *)(iVar3 + -0x10));
            iVar2 = iVar3 + -0x20;
            a_47 = param_1_c67;
            a_72 = iVar1;
            arg1_0 = a_47;
            iVar1 = sub_main_0013F980(arg1_0,a_72,iVar2);
            arg2_0 = param_1_c67 + 8;
            *(undefined1 *)(*(int *)(iVar3 + -0x20) + param_1_c67 + 0x1a8) = 0;
            arg3_1 = iVar3;
            iVar3 = _Z14sub_00165F10PvS_(arg2_0,arg3_1);
            if (0 != iVar1) {
                return iVar2;
            }
        } while ((s32)(u16)iVar3 != param_1_c67 + 0xc);
    }
    return 0;
}

