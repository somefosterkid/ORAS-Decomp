//! 0x004D0C40 sub_main_004D0C40
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00153310(int);
extern "C" uint sub_main_003B0EA8(int);
extern "C" uint sub_main_003B0EBC(int);
extern "C" void sub_main_003B1108(undefined4 param_1);
extern "C" uint sub_main_003B1290(void);
extern "C" char sub_main_003B1378(int);
extern "C" int sub_main_004D3024(int param_1,uint param_2);
extern "C" undefined4 sub_main_004D3094(int);
extern "C" uint sub_main_004D0C40(int *param_1, undefined4 param_2, int param_3, uint *param_4)
{
  int * param_1_l = param_1;
  uint * param_4_l = param_4;
    undefined4 param_2_s = param_2;
    uint uVar2;
    int iVar3;
    uVar2 = sub_main_00153310(param_2);
    iVar3 = sub_main_004D3024(param_2,2);
    if (iVar3 != 0) {
        return uVar2;
    }
    undefined4 uVar4;
    uVar4 = sub_main_004D3094(param_2);
    iVar3 = (**(code **)(*param_1_l + 8))(param_1_l,uVar4);
    if ((iVar3 == 0) || (uVar2 == 0x40)) {
        uint uVar9;
        uint uVar5;
        sub_main_003B1108(uVar2);
        uVar5 = sub_main_003B1290();
        for (uVar9 = 0; uVar9 < uVar5; uVar9 = uVar9 + 1) {
            uint uVar7;
            uint uVar6;
            char cVar1;
            cVar1 = sub_main_003B1378(uVar9 & 0xff);
            uVar6 = (u16)sub_main_003B0EBC(uVar9 & 0xff);
            uVar7 = sub_main_003B0EA8(uVar9 & 0xff);
            switch (cVar1) {
            case '\x05':
                {
                    *param_4_l = uVar9;
                    return uVar7 & 0xffff;
                }
                break;
            case '\x06':
                {
                    uint uVar8;
                    uVar8 = sub_main_004D3094(param_2);
                    if (uVar8 == (uVar6 & 0xffff)) {
                        *param_4_l = uVar9;
                        return uVar7 & 0xffff;
                    }
                }
                break;
            case '\a':
                {
                    if ((param_3 != 0)) {
                        uVar4 = sub_main_004D3094(param_3);
                        iVar3 = (**(code **)(*param_1_l + 8))(param_1_l,uVar4);
                        if (((iVar3 == 0) && (iVar3 = sub_main_004D3024(param_3,2), iVar3 == 0)) && (((iVar3 = sub_main_00153310(param_2_s), iVar3 == 0x268 && (iVar3 = sub_main_00153310(param_3), iVar3 == 0x24c)) || ((iVar3 = sub_main_00153310(param_2_s), iVar3 == 0x24c && (iVar3 = sub_main_00153310(param_3), iVar3 == 0x268)))))) {
                            *param_4_l = uVar9;
                            return uVar7 & 0xffff;
                        }
                    }
                }
                break;
            }
        }
    }
    return uVar2;
}

