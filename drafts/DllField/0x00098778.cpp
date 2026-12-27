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
extern "C" int sub_DllField_000048E8(int, s16);
extern "C" void sub_DllField_00098778(undefined4 *param_1,undefined4 param_2,uint param_3,undefined1 param_4)
{
    param_3 = param_3;
    int iVar1;
    uint uVar2;
    uint uVar3;
    u16 uVar5;
    undefined4 uVar6;
    undefined4 * param_1_l = param_1;
    sub_DllField_00004230(*param_1_l);
    u32 param_4_l = param_4;
    undefined4 h0 = *param_1_l;
    int h1 = sub_DllField_00003050(h0);
    if ((iVar1 = h1) != 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    u32 h10 = param_1_l[0xb] + 0x1c;
    int h2 = *(int *)(h10);
    undefined4 h6 = *(undefined4 *)(h2 + 0x28);
    uVar6 = h6;
    h1 = sub_DllField_00004280(uVar6,3,0);
    iVar1 = h1;
    u8 kHeld1 = 0;
    uint h8 = param_3;
    {
        int aiStack_40 [8];
        if ((iVar1 != 0) && (iVar1 = sub_DllField_000030B8(uVar6,3,0), iVar1 != 0)) {
            aiStack_40[0] = iVar1 + 0xe;
            aiStack_40[1] = iVar1 + 0x3e;
            aiStack_40[2] = iVar1 + 0xc6;
            aiStack_40[3] = iVar1 + 0x7a;
            aiStack_40[4] = iVar1 + 0xa2;
            s32 h5 = iVar1 + 0x6e;
            aiStack_40[5] = iVar1 + 0xae;
            aiStack_40[6] = iVar1 + 0xba;
            aiStack_40[7] = h5;
            uVar3 = 0;
            do {
                s32 h11 = 0;
                uVar2 = h11;
                uVar5 = *(uint *)(uVar3 * 4 + data_DllField_000F34C4);
                do {
                    s32 h3 = (*(ushort *)(aiStack_40[uVar3] + uVar2 * 4) & 0xffff07ff) == h8;
                    if (h3) {
                        {
                            int rc = sub_DllField_000048D8(*param_1_l);
                            iVar1 = rc;
                        }
                        uVar6 = *param_1_l;
                        undefined4 h7 = uVar6;
                        if (iVar1 == 0) {
                            sub_DllField_000048E8(h7, kHeld1);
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
                                    undefined4 * h9 = param_1_l;
                                    undefined4 * h4 = h9 + 0xd;
                                    undefined1 *at_1 = (undefined1 *)(h4);
                                    *at_1 = param_4_l;
                                }
                                sub_DllField_000048C0(*param_1_l);
                            }
                            return;
                        }
                    }
                    uVar2 = uVar2 + 1;
                } while (uVar2 < uVar5);
                uVar3 = uVar3 + 1;
            } while (uVar3 < 8);
        }
    }
    uVar6 = *param_1_l;
    sub_DllField_000048E8(uVar6, 2);
    return;
}
