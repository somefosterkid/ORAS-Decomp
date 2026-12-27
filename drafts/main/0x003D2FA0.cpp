//! 0x003D2FA0 sub_main_003D2FA0
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0019C360(...);
extern "C" int sub_main_0019C3D8(...);
extern "C" int sub_main_003DC114(...);
extern "C" void sub_main_003F1840(...);
extern "C" void sub_main_003F189C(...);
extern u8 data_00581C56[];
extern "C" void sub_main_003D2FA0(u8 *param_1)
{
    s8 h0;
    u8 * h2 = param_1;
    int iVar1;
    int iVar2;
    int iVar2_c;
    uint uVar3;
    int iVar4;
    uint uVar5;
    uint uVar6;
    int iVar7;
    s16 iVar8;
    uint auStack_30 [3];
    iVar2 = sub_main_0019C360(*(undefined4 *)(param_1 + 4));
    iVar2_c = iVar2;
    {
        u32 h4 = iVar2_c + 0xc;
        iVar7 = *(int *)(h4);
        sub_main_003F189C((Unk_main_vtable_005DF560 *)((u16)(iVar7 + 0x1C) + 0x0),(char *)auStack_30);
        auStack_30[0] = auStack_30[0];
        if (4 <= auStack_30[0]) {
            uVar5 = 0xffffffff;
            iVar8 = ((int)data_00581C56) + -8;
            iVar1 = ((int)data_00581C56);
            do {
                uVar6 = auStack_30[0];
                bool h6 = (s32)(uVar5 & 0x80000000) < 0;
                if (h6) {
                    uVar3 = -uVar5;
                    if (uVar3 != 0) {
                        if ((uVar3 & 1) != 0) {
                            u32 h1 = iVar1 + auStack_30[0];
                            uVar6 = (uint)*(byte *)(h1);
                        }
                        {
                            uVar3 = uVar3 >> 1;
                            if (uVar3 != 0) {
                                for (;;) {
                                    uVar6 = (uint)*(byte *)(iVar1 + (uint)*(byte *)(iVar1 + uVar6));
                                    uVar3 = uVar3 - 1;
                                    h0 = uVar3 != 0;
                                    if (!(h0)) {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                } else if (uVar5 != 0) {
                    if ((uVar5 & 1) != 0) {
                        uVar6 = (uint)*(byte *)(iVar8 + auStack_30[0]);
                    }
                    {
                        uVar3 = uVar5 >> 1;
                        if (uVar3 != 0) {
                            for (;;) {
                                uint h7 = (uint)*(byte *)(iVar8 + uVar6);
                                uVar6 = (uint)*(byte *)(iVar8 + h7);
                                uVar3 = uVar3 - 1;
                                if (!(uVar3 != 0)) {
                                    break;
                                }
                            }
                        }
                    }
                }
                iVar4 = sub_main_0019C3D8(iVar2_c,uVar6);
                if (iVar4 != 0) {
                    *(Vec3 *)(iVar7 + 0x40) = *(Vec3 *)(iVar7 + 0x28);
                    sub_main_003F1840(uVar6,(Unk_Vec3f *)(iVar7 + 0x28));
                    if (!nw::ut::CheckFlag<u32>(*(uint *)(iVar7 + 4), 8U)) {
                        Vec3 * h5 = (Vec3 *)(iVar7 + 0x34);
                        *h5 = (*(Vec3 *)(iVar7 + 0x1C));
                        sub_main_003F1840(uVar6,(Unk_Vec3f *)((s8)(iVar7 + 0x1C) + 0x0));
                    }
                    break;
                }
                uVar5 = uVar5 + 2;
            } while ((int)uVar5 < 2);
        }
    }
    int v_4 = *(int *)(h2 + 4);
    auStack_30[0] = 0;
    auStack_30[1] = 0;
    auStack_30[2] = 0;
    sub_main_003DC114(*(undefined4 *)(v_4 + 0x60),0x2750,0, *(undefined2 *)(param_1 + 2));
    return;
}

