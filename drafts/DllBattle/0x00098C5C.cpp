//! DllBattle:0x00098C5C sub_DllBattle_00098C5C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000190(...);
extern "C" int sub_DllBattle_000001E8(...);
extern "C" undefined4 sub_DllBattle_00000200(...);
extern "C" int sub_DllBattle_000003A8(...);
extern "C" int sub_DllBattle_000003D8(...);
extern "C" int sub_DllBattle_000004F8(...);
extern "C" int sub_DllBattle_000015F0(...);
extern "C" undefined4 sub_DllBattle_00001638(...);
extern "C" int sub_DllBattle_00001648(...);
extern "C" undefined4 sub_DllBattle_00001718(...);
extern "C" undefined4 sub_DllBattle_000017A0(...);
extern "C" void sub_DllBattle_00056B08(...);
extern "C" void sub_DllBattle_00056E98(...);
extern "C" undefined4 * sub_DllBattle_00057FA8(...);
extern "C" void sub_DllBattle_00098960(...);
extern "C" void sub_DllBattle_00098AF8(void *self);
extern "C" void sub_DllBattle_00056C8C(...);
extern int data_00005000;
extern undefined4 data_00098C10;
extern int data_000E5BEC;
extern int data_DllBattle_000DAE1C;
extern int data_DllBattle_000DAFFC;
//! DllBattle:0x00098C5C sub_DllBattle_00098C5C
extern "C" undefined4 * sub_DllBattle_00098C5C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined1 param_8)
{
    undefined2 param_7_c = param_7;
    undefined4 *puVar1;
    undefined1 *puVar2;
    int iVar3;
    undefined4 uVar4;
    uint uVar5;
    {
        uint uVar6;
        undefined4 uVar7;
        undefined4 uVar8;
        int iVar9;
        undefined4 param_5_in = param_5;
        puVar1 = (undefined4 *) sub_DllBattle_00057FA8 (param_1,param_2,0x3b,&data_00005000,param_3,0x3c,0x90000,param_4,param_5_in);
        puVar1[0x35] = 0;
        puVar1[0x36] = 0;
        *(undefined1 *)(puVar1 + 0x37) = 5;
        undefined4* p_data_00098C1049 = &data_00098C10;
        uVar4 = (*p_data_00098C1049);
        *(undefined1 *)((int)puVar1 + 0xdd) = 0;
        *puVar1 = uVar4;
        puVar1[0x38] = 0;
        puVar1[0x39] = 0;
        puVar1[0x3a] = 0;
        puVar1[0x3b] = 0;
        *(undefined1 *)(puVar1 + 0x3c) = 0;
        *(undefined1 *)((int)puVar1 + 0xf1) = 0;
        {
            undefined1 *at_4 = (undefined1 *)((int)puVar1 + 0xf2);
            *at_4 = 0x38;
        }
        puVar1[0x3d] = param_6;
        *(undefined2 *)(puVar1 + 0x3e) = param_7_c;
        undefined1 param_8_t87 = param_8;
        *(undefined1 *)((int)puVar1 + 0xfa) = param_8_t87;
        *(undefined1 *)((int)puVar1 + 0xfb) = 0;
        sub_DllBattle_00098960(puVar1);
        iVar3 = puVar1[0];
        uVar6 = 0;
        iVar9 = puVar1[0] + -0x14;
        do {
            puVar2 = (undefined1 *)(iVar3 + uVar6 * 0x10);
            sub_DllBattle_000004F8 (puVar1[0x38],*puVar2,*(undefined4 *)(iVar9 + (uint)(byte)puVar2[1] * 4), *(undefined4 *)(puVar2 + 4),*(undefined4 *)(puVar2 + 8),*(undefined4 *)(puVar2 + 0xc) );
            uVar6 = uVar6 + 1;
        } while (uVar6 < 5);
        uVar7 = puVar1[3];
        undefined4 a_83 = uVar7;
        iVar3 = sub_DllBattle_000001E8(0x38,a_83);
        if (iVar3 != 0) {
            const s32 &k = 1;
            { undefined4 rc = sub_DllBattle_00001718(iVar3,data_DllBattle_000DAE1C,10,uVar7,0,k); uVar4 = rc; }
        }
        puVar1[0x3b] = 0;
        sub_DllBattle_00000190();
        uVar4 = 0;
        {
            undefined4 rc = sub_DllBattle_00000200();
            uVar7 = rc;
        }
        uVar8 = puVar1[3];
        iVar3 = sub_DllBattle_000001E8(0x30,uVar8);
        if (iVar3 != 0) {
            uVar4 = sub_DllBattle_000017A0(iVar3,uVar8,uVar7,10,0x38);
        }
        puVar1[0x3a] = uVar4;
        sub_DllBattle_00098AF8(puVar1);
        sub_DllBattle_00056C8C(puVar1);
        sub_DllBattle_00056E98(puVar1);
        uVar7 = puVar1[4];
        iVar3 = sub_DllBattle_000001E8(0x14,puVar1[3]);
        if (iVar3 != 0) {
            uVar4 = sub_DllBattle_00001638();
        } else {
            uVar4 = 0;
        }
        puVar1[0x3f] = uVar4;
        sub_DllBattle_00001648(uVar4,uVar7);
        iVar3 = data_DllBattle_000DAFFC;
        uVar6 = 0;
        do {
            uint uVar6_in = uVar6;
            if (uVar6_in == 4) {
                uVar5 = (uint)*(ushort *)(puVar1 + 0x3e);
            } else {
                {
                    uint rc = sub_DllBattle_000003D8 (*(undefined4 *)puVar1[0x3d],*(undefined1 *)(iVar3 + uVar6_in * 0x20));
                    uVar5 = rc;
                }
            }
            if (uVar5 == 0) {
                sub_DllBattle_000003A8(0, 0, 0);
            } else {
                uint a_78 = uVar6;
                sub_DllBattle_000015F0(puVar1[0x3a],a_78,1);
                sub_DllBattle_00056B08(puVar1,uVar6);
            }
            uVar6 = uVar6 + 1 & 0xff;
        } while (uVar6 < 5);
    }
    return puVar1;
}

