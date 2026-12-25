//@flags: O2
//! 0x003BB610 sub_main_003BB610
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005BF720[];
extern u8 data_005BF764[];
//! 0x003BB610 sub_main_003BB610
extern "C" void sub_main_003BB610(undefined1 *param_1,byte *param_2,int param_3,int param_4)
{
    
    u8 *iVar2;
    
    
    
    
    
    if (param_4 != 0) {
        iVar2 = data_005BF720;
    } else {
        iVar2 = data_005BF764;
    }
    int iVar6 = param_3 / 3 * 3;
    int iVar5 = iVar6 + 2;
    if (2 < iVar5) {
        byte * pbVar7 = param_2;
        undefined1 * puVar3 = param_1;
        int iVar4 = iVar5 / 3;
        pbVar7 = param_2;
        do {
            *puVar3 = *(undefined1 *)(iVar2 + (uint)(*pbVar7 >> 2));
puVar3[1] = *(undefined1 *)(iVar2 + ((*pbVar7 & 3) << 4 | (uint)((pbVar7[1] & 0xf0) >> 4)));
puVar3[2] = *(undefined1 *)(iVar2 + ((pbVar7[1] & 0xf) << 2 | (uint)((pbVar7[2] & 0xc0) >> 6)));
            
            puVar3[3] = *(undefined1 *)(iVar2 + (*(pbVar7 + 2) & 0x3f));
            pbVar7 = pbVar7 + 3;
            puVar3 = puVar3 + 4;
        } while (--iVar4 != 0);
        param_1 = param_1 + (iVar5 / 3) * 4;
        param_2 = param_2 + (iVar5 / 3) * 3;
    }
    int rem = param_3 - iVar6;
    if (rem != 1) {
        if (rem != 2) {
            return;
        }
        *param_1 = *(undefined1 *)(iVar2 + (uint)(*param_2 >> 2));
param_1[1] = *(undefined1 *)(iVar2 + ((*param_2 & 3) << 4 | (uint)((param_2[1] & 0xf0) >> 4)));
        param_1[2] = *(undefined1 *)(iVar2 + (param_2[1] & 0xf) * 4);
    } else {
        *param_1 = *(undefined1 *)(iVar2 + (uint)(*param_2 >> 2));
        param_1[1] = *(undefined1 *)(iVar2 + (*param_2 & 3) * 0x10);
        param_1[2] = 0x3d;
    }
    param_1[3] = 0x3d;
    return;
}

