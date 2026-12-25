//! 0x00350FC0 sub_main_00350FC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
typedef int VCall(int *, int);   // virtual slot taking (this, index)
extern "C" int sub_00350714(int *param_1, int param_2);
extern "C" int sub_0014EA9C(int param_1, int param_2, int param_3);
//! 0x00350FC0 sub_main_00350FC0
extern "C" int sub_main_00350FC0(int *param_1,int *param_2,undefined4 param_3)
{
    int* param_2_c10 ;
    param_2_c10 = param_2;
    int iVar3;
    int iVar7;
    uint uVar4;
    uint uVar5;
    (**(VCall **)(*param_1 + 0x4c))(param_1,*param_2_c10);
    int * param_2_c10_t8 = param_2_c10;
    (**(VCall **)(*param_1 + 0x50))(param_1,*param_2_c10_t8);
    (**(VCall **)(*param_1 + 0x54))(param_1,*param_2_c10);
    iVar3 = (**(VCall **)(*param_1 + 0x58))(param_1,*param_2_c10);
    switch (param_3) {
    case 0:
    case 1:
        break;
    case 2:
        return sub_00350714(param_1,*param_2_c10);
    case 3:
        (**(VCall **)(*param_1 + 0x3c))(param_1,*param_2_c10);
        return sub_00350714(param_1,*param_2_c10);
    case 4:
        (**(VCall **)(*param_1 + 0x40))(param_1,*param_2_c10);
        uVar5 = (uint)param_1[100];
        iVar3 = *(int *)(param_1[3] + 0xc);
        iVar7 = *(int *)(iVar3 + 0x2c);
        int * param_1_in = param_1;
        for (uVar4 = 0; uVar5 > uVar4; uVar4++) {
            if ((param_1_in + uVar4 * 6)[6] == iVar3 && (param_1_in + uVar4 * 6)[7] == iVar7) {
                int * arg1_0 = param_1_in;
                return sub_00350714(arg1_0,(param_1_in + uVar4 * 6)[4]);
            }
        }
        return sub_0014EA9C(0,0,0);
    case 5:
    case 7:
        return (**(VCall **)(*param_1 + 0x44))(param_1,*param_2_c10);
    case 6:
    case 8:
        return (**(VCall **)(*param_1 + 0x48))(param_1,*param_2_c10);
    }
    return iVar3;
}
