//! DllField:0x000603DC sub_DllField_000603DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00000278(...);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00001048(...);
extern "C" int sub_DllField_00002C98(...);
extern "C" int sub_DllField_000033B8(...);
extern "C" int sub_DllField_000033C0(...);
extern "C" int sub_DllField_000033C8(...);
extern "C" int sub_DllField_000033D0(...);
extern "C" int sub_DllField_000033D8(...);
extern "C" int sub_DllField_000033E0(...);
extern "C" undefined4 sub_DllField_000033E8(...);
extern "C" int sub_DllField_000603DC(undefined4 param_1,u8 *param_2)
{
    int iVar1;
    int iVar2;
    int iVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    uint uVar6;
    undefined4 uVar7;
    uint uVar8;
    undefined4 uVar9;
    uint uVar10;
    undefined1 auStack_420[952];
    undefined1 uStack_108;
    undefined1 twinVec[48];
    uint auStack_430 [4];
    u8 * h2 = param_2;
    u8 * h3 = h2;
    uVar6 = *(uint *)(h3 + 4) & 0xff;
    uVar10 = *(uint *)(h2 + 8) & 0xffff;
    iVar1 = sub_DllField_00001048();
    iVar1 = **(int **)(*(int *)(iVar1 + 0xc) + 0x1c) + 0x20400;
    switch ((s16)uVar6) {
    case 0:
        {
            iVar3 = 0;
            uVar6 = 0;
            do {
                uint uVar6_in = uVar6;
                u32 h7 = uVar6_in & 0xff;
                iVar2 = sub_DllField_000033B8(iVar1,h7,auStack_420);
                if (!(iVar2 == 0)) {
                    sub_DllField_000033C0(auStack_430,auStack_420);
                    iVar2 = sub_DllField_000033C8(auStack_430);
                    if (iVar2 == 0) {
                        sub_DllField_000033D0(auStack_430);
                    } else {
                        iVar3 = iVar3 + 1;
                        sub_DllField_000033D0(auStack_430);
                    }
                } else {
                    sub_DllField_00000330(0, 0, 0);
                }
                uVar6 = uVar6 + 1;
            } while (uVar6 < 5);
            return iVar3;
        }
        break;
    case 1:
        {
            uVar8 = 0;
            uVar6 = 0;
            do {
                u32 h4 = uVar6 & 0xff;
                iVar3 = sub_DllField_000033B8(iVar1,h4,(twinVec + 24));
                if (!(iVar3 == 0)) {
                    sub_DllField_000033C0(twinVec,(twinVec + 24));
                    iVar3 = sub_DllField_000033C8(twinVec);
                    if (iVar3 == 0) {
                        sub_DllField_000033D0(twinVec);
                    } else {
                        if (uVar8 == uVar10) {
                            if ((iVar1 = sub_DllField_000033D8(iVar1,twinVec,auStack_430)) == 0) {
                                uStack_108 = 0;
                                sub_DllField_00000330(0, 0, 0);
                            }
                            {
                                int rc = sub_DllField_000033E0(uStack_108);
                                iVar1 = rc;
                            }
                            sub_DllField_000033D0(twinVec);
                            return iVar1;
                        }
                        uVar8 = uVar8 + 1;
                        sub_DllField_000033D0(twinVec);
                    }
                } else {
                    sub_DllField_00000330(0, 0, 0);
                }
                s32 h0 = uVar6 + 1;
                uVar6 = h0;
            } while (uVar6 < 5);
            sub_DllField_00000330(0, 0, 0);
            s32 h5 = 0;
            return sub_DllField_000033E0((u16)h5, h5);
        }
        break;
    default:
        {
            if (uVar6 == 2) {
                iVar3 = sub_DllField_00001048();
                uVar9 = *(undefined4 *)(iVar3 + 0xc);
                uVar7 = **(undefined4 **)(iVar3 + 0x1c);
                {
                    undefined4 rc = sub_DllField_000033E8(iVar1);
                    uVar4 = rc;
                }
                uVar5 = sub_DllField_00000278(8);
                auStack_430[1] = 0;
                sub_DllField_00002C98(uVar9,uVar7,uVar5,uVar4, auStack_430, auStack_430[1]);
                return 0;
            } else {
                if (uVar6 == 3) {
                    {
                        int rc = sub_DllField_00001048();
                        iVar3 = rc;
                    }
                    uVar9 = *(undefined4 *)(iVar3 + 0xc);
                    uVar7 = **(undefined4 **)(iVar3 + 0x1c);
                    uVar4 = sub_DllField_000033E8(iVar1);
                    uVar5 = sub_DllField_00000278(8);
                    uint h1 = uVar10;
                    sub_DllField_00002C98(uVar9,uVar7,uVar5,uVar4,h1,1);
                } else {
                    s32 kept = 0;
                    s32 h6 = kept;
                    sub_DllField_00000330(h6, h6, 0);
                }
                return 0;
            }
        }
        break;
    }
}

