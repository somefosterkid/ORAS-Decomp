//! 0x004893A8 sub_main_004893A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00102D8A(int, int);
extern "C" void sub_main_003996FC(u8 *, int, int, int);
extern "C" void sub_main_00399880(u8 *, int, int, int, int);
extern "C" void sub_main_00399920(u8 *, int, int, int);
extern "C" void sub_main_0039994C(u8 *, int, int, int, int);
extern "C" undefined4 sub_main_004CD094(u8 *, int);
extern u8 data_00595CC4[];
//! 0x004893A8 sub_main_004893A8
extern "C" void sub_main_004893A8(u8 *param_1)
{
    int iVar3;
    int iVar4 = 0;
    undefined4 uVar2;
    undefined4 uVar5;
    undefined4 uVar6;
    u8 *iVar1;
    u8 *iVar7;
    if (0 < *(int *)(param_1 + 0x164)) {
        iVar1 = data_00595CC4;
        iVar7 = iVar1;
        do {
            uVar6 = *(undefined4 *)(iVar7 + 0x58);
            uVar5 = *(undefined4 *)(iVar1 + 0x54);
            uVar2 = sub_main_004CD094(param_1,iVar4);
            undefined4 uVar5_t1 = uVar5;
            iVar3 = sub_main_00102D8A(uVar2,uVar5_t1);
            if ((iVar3 == 0) && (iVar3 = sub_main_00102D8A(uVar2,uVar6), iVar3 == 0)) {
                sub_main_00399920(param_1,iVar4,5,4);
                sub_main_00399880(param_1,iVar4,5,0,0xf);
                int arg1_1 = iVar4;
                sub_main_0039994C(param_1,iVar4,5,0,0);
                sub_main_00399880(param_1,iVar4,5,1,0xe);
                sub_main_0039994C(param_1,iVar4,5,1,0);
                sub_main_00399880(param_1,arg1_1,5,2,0xe);
                sub_main_0039994C(param_1,iVar4,5,2,3);
                sub_main_003996FC(param_1,iVar4,5, 5);
            }
            iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x164));
    }
    return;
}

