//@flags: fpreg
//! DllField:0x00098778 sub_DllField_00098778
#include "types.h"
extern "C" u8 data_DllField_000F34C4[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(int, int, int);
extern "C" int sub_DllField_00003050(int);
extern "C" int sub_DllField_000030B8(int, int, int);
extern "C" int sub_DllField_00004230(int);
extern "C" int sub_DllField_00004280(int, int, int);
extern "C" int sub_DllField_000048C0(int);
extern "C" int sub_DllField_000048D8(int);
extern "C" int sub_DllField_000048E0(s32);
extern "C" int sub_DllField_000048E8(int, int);
extern "C" void sub_DllField_00098778(undefined4 *param_1,undefined4 param_2,uint param_3,undefined1 param_4)
{
    int iVar1;
    uint uVar2;
    uint uVar3;
    uint uVar5;
    undefined4 uVar6;
    undefined4 * param_1_l = param_1;
    undefined1 param_4_l = param_4;
    sub_DllField_00004230(*param_1_l);
    if ((iVar1 = sub_DllField_00003050(*param_1_l)) != 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    uVar6 = *(undefined4 *)(*(int *)(param_1_l[0xb] + 0x1c) + 0x28);
    iVar1 = sub_DllField_00004280(uVar6,3,0);
    int kHeld1 = 0;
    {
        int aiStack_40 [8];
        if ((iVar1 != 0) && (iVar1 = sub_DllField_000030B8(uVar6,3,0), iVar1 != 0)) {
            aiStack_40[0] = iVar1 + 0xe;
            aiStack_40[1] = iVar1 + 0x3e;
            aiStack_40[2] = iVar1 + 0xc6;
            aiStack_40[3] = iVar1 + 0x7a;
            aiStack_40[4] = iVar1 + 0xa2;
            aiStack_40[5] = iVar1 + 0xae;
            aiStack_40[6] = iVar1 + 0xba;
            aiStack_40[7] = iVar1 + 0x6e;
            uVar3 = 0;
            do {
                uVar2 = 0;
                uVar5 = *(uint *)(uVar3 * 4 + data_DllField_000F34C4);
                while (uVar2 < uVar5) {
                    if ((*(ushort *)(aiStack_40[uVar3] + uVar2 * 4) & 0xffff07ff) == param_3) {
                        {
                            int rc = sub_DllField_000048D8(*param_1_l);
                            iVar1 = rc;
                        }
                        uVar6 = *param_1_l;
                        if (iVar1 == 0) {
                            sub_DllField_000048E8(uVar6, kHeld1);
                            return;
                        } else {
                            sub_DllField_000048E0(*param_1_l);
                            *(ushort *)((int)param_1_l + 0x32) = (short)param_3;
                            {
                                
                                param_1_l[0x18] = kHeld1;
                                {
                                    undefined1 *at_1 = (undefined1 *)((int)param_1_l + 0x31);
                                    *at_1 = 3;
                                }
                                {
                                    undefined1 *at_1 = (undefined1 *)(param_1_l + 0xd);
                                    *at_1 = param_4_l;
                                }
                                sub_DllField_000048C0(*param_1_l);
                            }
                            return;
                        }
                    }
                    uVar2 = uVar2 + 1;
                }
                uVar3 = uVar3 + 1;
            } while (uVar3 < 8);
        }
    }
    uVar6 = *param_1_l;
    sub_DllField_000048E8(uVar6, 2);
    return;
}
