//! 0x00323128 sub_main_00323128
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00102EC8(...);
extern "C" undefined4 sub_main_003206CC(...);
extern "C" int sub_main_00320724(...);
extern "C" undefined4 sub_main_003207C4(...);
extern "C" int sub_main_00320810(...);
extern "C" undefined4 sub_main_00321D30(...);
extern "C" int sub_main_00321D40(...);
extern "C" uint sub_main_00323310(...);
extern int data_005B0F88;
extern int data_005B0F8C;
extern "C" undefined4 sub_main_00323128(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint *param_5)
{
    undefined4 param_2_c = param_2;
    int iVar1;
    uint uVar2;
    undefined4 uVar3;
    uint uVar4;
    ushort twinVec[4];
    s16 uStack_44;
    undefined4 uStack_40;
    char cStack_3c;
    undefined1 auStack_30 [20];
    iVar1 = sub_main_00321D40();
    if ((iVar1 != -1) && (iVar1 = sub_main_00320810(param_1,param_2_c), iVar1 != 0)) {
        if (param_3 == 0) {
            uVar4 = 0xffffffff;
            sub_main_003206CC(param_1,&data_005B0F88,auStack_30);
            iVar1 = sub_main_00320724(auStack_30,&twinVec[0]);
            if (uVar2 = uVar4, iVar1 != 0) {
                do {
                    if (cStack_3c != '\0') {
                        sub_main_00320810(param_1);
                        { uint rc = sub_main_00323310(param_1,param_4); uVar4 = rc; }
                        sub_main_00320810(param_1,&data_005B0F8C);
                        uVar2 = uVar4;
                        if (uVar4 != 0xffffffff) {
                            break;
                        }
                    } else {
                        iVar1 = sub_main_00102EC8(param_4,uStack_40);
                        uVar2 = uStack_44;
                        if (iVar1 == 0) {
                            break;
                        }
                    }
                    iVar1 = sub_main_00320724(auStack_30,&twinVec[0]);
                } while (uVar2 = uVar4, iVar1 != 0);
            }
        } else {
            (twinVec + 2)[0] = (ushort)(byte)((uint)param_3 >> 0x18);
            twinVec[1] = (ushort)param_3 & 0xff;
            (twinVec + 2)[1] = (ushort)(byte)((uint)param_3 >> 0x10);
            (twinVec + 2)[2] = (ushort)(byte)((uint)param_3 >> 8);
            uStack_44 = uStack_44 & 0xffff0000;
            iVar1 = sub_main_00321D40(param_1,(twinVec + 2));
            uVar2 = 0xffffffff;
            if ((iVar1 != -1) && (iVar1 = sub_main_00320810(param_1,(twinVec + 2)), iVar1 != 0)) {
                uVar2 = sub_main_00321D40(param_1,param_4);
                sub_main_00320810(param_1,&data_005B0F8C);
            }
        }
        sub_main_00320810(param_1,&data_005B0F8C);
        if (uVar2 != 0xffffffff) {
            sub_main_003207C4(param_1,uVar2,(twinVec + 2));
            uVar3 = sub_main_00321D30((twinVec + 2));
            if (param_5 != (uint *)0x0) {
                *param_5 = uStack_44;
            }
            return uVar3;
        }
    }
    return 0;
}

