//! 0x00350FC0 sub_main_00350FC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
typedef int VCall(int *, int);   // virtual slot taking (this, index)
extern "C" int sub_00350714(int *param_1, int param_2);
extern "C" int sub_0014EA9C(int param_1, s16 param_2, int param_3);
//! 0x00350FC0 sub_main_00350FC0
extern "C" int sub_main_00350FC0(int *param_1,int *param_2,undefined4 param_3)
{
    int* param_2_c32;
    int h3;
    int* param_2_c10 ;
    param_2_c32 = param_2;
    param_2_c10 = param_2_c32;
    int iVar3;
    uint uVar5;
    int iVar7;
    uint uVar4;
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
        int * h5 = param_2_c10;
        (**(VCall **)(*param_1 + 0x3c))(param_1,*h5);
        return sub_00350714(param_1,*param_2_c10);
    case 4:
        (**(VCall **)(*param_1 + 0x40))(param_1,*param_2_c10);
        uVar5 = (uint)param_1[100];
        int * h11 = (int *)(param_1[3] + 0xc);
        iVar3 = *h11;
        int h7 = *(int *)(iVar3 + 0x2c);
        iVar7 = h7;
        int * param_1_in = param_1;
        for (uVar4 = 0; uVar5 > uVar4; uVar4++) {
            int * h6 = param_1_in + uVar4 * 6;
            int h2 = iVar3;
            h3 = h2;
            if ((h6)[6] == h3 && (param_1_in + uVar4 * 6)[7] == iVar7) {
                int * h4 = param_1_in;
                int * arg1_0 = h4;
                int * h8 = arg1_0;
                int * h9 = param_1_in + uVar4 * 6;
                return sub_00350714(h8,(h9)[4]);
            }
        }
        bool h1 = 0;
        
        s32 h10 = (h1 & 0xff);
        return sub_0014EA9C(0,h10,0);
    case 5:
    case 7:
        return (**(VCall **)(*param_1 + 0x44))(param_1,*param_2_c10);
    case 6:
    case 8:
        return (**(VCall **)(*param_1 + 0x48))(param_1,*param_2_c10);
    }
    return iVar3;
}
