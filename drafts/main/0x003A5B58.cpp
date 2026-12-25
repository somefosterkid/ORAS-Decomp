//@flags: fpreg
//! 0x003A5B58 sub_main_003A5B58
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00139DA4(uint *);
extern "C" void sub_main_00142C10(void);
extern "C" uint * sub_main_0014E93C(...);
extern "C" int sub_main_002DCE4C(undefined4 *, int, int, s32);
extern "C" undefined4 sub_main_002DCEE8(...);
extern "C" undefined8 sub_main_00300CDC(...);
//! 0x003A5B58 sub_main_003A5B58
extern "C" int sub_main_003A5B58(undefined4 *param_1, s32 af_p1, s32 af_p2, s32 af_p3)
{
    s32 af_p3_c24;
    s32 iVar1;
    byte bVar2;
    uint *puVar3;
    char acStack_1c [4];
    undefined8 uVar4;
    {
        iVar1 = sub_main_002DCE4C(param_1 + 5,0, 0, af_p3);
    }
    puVar3 = (uint *)0x0;
    if (0 < iVar1) {
        {
            s32 arg1_1 = iVar1;
            puVar3 = (uint *)sub_main_0014E93C((Unk_main_vtable_005E1930 *)*param_1,arg1_1,1,0);
        }
    }
    sub_main_00142C10();
    *(undefined2 *)(param_1 + 0x57) = 0;
    param_1[0xc] = param_1[0xc] | 1;
    {
        sub_main_002DCEE8(acStack_1c, param_1 + 5, puVar3, iVar1, param_1[3], param_1[4], param_1[0x116], 0, 0);
    }
    if (puVar3 != (uint *)0x0) {
        *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 0x57);
        uint * arg2_1 = puVar3;
        sub_main_00300CDC((Unk_main_vtable_005DAE24 *)param_1[2],arg2_1, (uint)*(ushort *)(param_1 + 0x57) << 1);
        *(undefined2 *)(param_1[2] + (uint)*(ushort *)(param_1 + 1) * 2) = 0;
        sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(param_1 + 0x105), (uint *)(param_1[0x54] + (int)puVar3),0x44);
        sub_main_00139DA4(puVar3);
    }
    return (int)acStack_1c[0];
}

