//@flags: fpreg
//! 0x0043B8D0 sub_main_0043B8D0
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" int _Z12sub_0014E380v(...);
extern "C" void sub_main_00102824(...);
extern "C" u8 sub_main_00128768(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" bool sub_main_004424A0(...);
extern "C" int sub_main_00442738(...);
extern "C" int sub_main_00442A4C(...);
//! 0x0043B8D0 sub_main_0043B8D0
extern "C" undefined4 sub_main_0043B8D0(u8 *param_1,Unk_main_vtable_005E1930 *param_2,Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005E1930 *param_4,undefined4 param_5,undefined1 param_6)
{
    s32 h0 = 0x24;
    int iVar1;
    int iVar2;
    undefined4 uVar3;
    if (*(char *)(param_1 + 0xb4c) == '\0') {
        {
            int rc = _Z12sub_001235A8jPv(0x24);
            iVar1 = rc;
        }
        iVar2 = (iVar1 != 0) ? sub_main_00442A4C() : 0;
        {
            u8 *sb0 = param_1 + 0xB58;
            *(int *)(sb0 + 0x0) = iVar2;
            if (iVar2 == 0) {
                if (*(char *)(param_1 + 0xb4c) != '\0') {
                    *(undefined1 *)(param_1 + 0xb4c) = 0;
                }
                return 0;
            }
            sub_main_004424A0();
            sub_main_00442738(*(undefined4 *)(sb0 + 0x0),param_1);
        }
        _Z12sub_0014E380v();
        uVar3 = sub_main_00128768();
        sub_main_00102824(param_1 + 0x44,0x20,"%llu");
        sub_main_00102824(param_1 + h0,0x20,"%u",0x1a,param_3,param_4);
        sub_main_00102824(param_1 + 4,0x20,"%u",uVar3);
        sub_main_00300CDC(param_1 + 0x248,param_5,0x100);
        *(undefined1 *)(param_1 + 0xb4c) = 1;
        *(undefined1 *)(param_1 + 0xb54) = param_6;
    }
    return 1;
}

