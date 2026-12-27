//! DllBattle:0x00099E0C sub_DllBattle_00099E0C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000190(...);
extern "C" int sub_DllBattle_000001E8(...);
extern "C" undefined4 sub_DllBattle_00000200(...);
extern "C" int sub_DllBattle_000004F8(...);
extern "C" int sub_DllBattle_00000880(...);
extern "C" int sub_DllBattle_00000958(...);
extern "C" int sub_DllBattle_00000B70(...);
extern "C" int sub_DllBattle_00000BA0(...);
extern "C" int sub_DllBattle_000016B0(...);
extern "C" int sub_DllBattle_000016D8(...);
extern "C" int sub_DllBattle_00001718(...);
extern "C" int sub_DllBattle_00001720(...);
extern "C" int sub_DllBattle_000017A0(...);
extern "C" int sub_DllBattle_000018B0(...);
extern "C" int sub_DllBattle_00001CA0(...);
extern "C" s32 sub_DllBattle_000576A0(...);
extern "C" void sub_DllBattle_00057C44(...);
extern "C" void sub_DllBattle_00057E3C(...);
extern "C" void sub_DllBattle_00057EE0(...);
extern "C" int * sub_DllBattle_00057FA8(...);
extern int data_DllBattle_000E5AE4[];
extern int data_000E5AE4;
extern int data_000E5C10;
extern int data_DllBattle_000D8EDC;
extern int data_DllBattle_000D9294;
//! DllBattle:0x00099E0C sub_DllBattle_00099E0C
extern "C" int * sub_DllBattle_00099E0C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, int param_5,int param_6)
{
    int k71 = 0xc;
    int k21 = 0x88;
    int iVar7;
    int *piVar1;
    {
        int iVar2;
        undefined1 *puVar3;
        undefined4 uVar4;
        undefined4 uVar4_c;
        int iVar5;
        uint uVar6;
        int iVar8;
        {
            uint auStack_a0[30];
            int *piStack_90;
            {
                undefined4 uStack_8c;
                auStack_a0[2] = param_5;
                const s32 &k = 0x30;
                auStack_a0[0] = 0x72000;
                auStack_a0[1] = param_4;
                undefined4 a_98 = param_1;
                param_4 = param_2;
                piVar1 = (int *)sub_DllBattle_00057FA8(a_98,param_2,0x2f,0x2500,param_4,k);
                *(int * *)piVar1 = data_DllBattle_000E5AE4;
                sub_DllBattle_00000880(piVar1 + 0x35,0xf);
                *(undefined1 *)((int)piVar1 + 0xe3) = 8;
                int* p_data_000E5AE455 = &data_000E5AE4;
                iVar7 = (*p_data_000E5AE455);
                *(undefined1 *)(piVar1 + 0x39) = 0;
                *(undefined1 *)((int)piVar1 + 0xe5) = 0;
                *(undefined1 *)((int)piVar1 + 0xe6) = 0;
                piVar1[0x3b] = param_5;
                int iVar7_in = iVar7;
                *piVar1 = iVar7;
                piVar1[0x3a] = iVar7 + 0x30;
                piVar1[0x3c] = iVar7_in + 0x10;
                piVar1[0x3d] = 0;
                piVar1[0x3e] = 0;
                piVar1[0x3f] = 0;
                piVar1[0x40] = 0;
                *(undefined1 *)(piVar1 + 0x41) = 0;
                int * h0 = piVar1;
                *(undefined1 *)((int)h0 + 0x105) = 3;
                *(undefined1 *)((int)h0 + 0x106) = 0x88;
                iVar7 = h0[6];
                iVar8 = h0[7];
                int * piVar1_in_2 = h0;
                int h2 = piVar1_in_2[3];
                if (param_6 == 0) {
                    sub_DllBattle_00000958(auStack_a0,h2,5,1);
                    iVar2 = sub_DllBattle_00000B70(iVar8,iVar7,auStack_a0,1,1,0x38);
                    piVar1_in_2[0x3e] = iVar2;
                    sub_DllBattle_00000BA0(auStack_a0);
                } else {
                    iVar2 = sub_DllBattle_00001CA0(iVar8,iVar7,param_6,1,0x38);
                    piVar1_in_2[0x3e] = iVar2;
                    piVar1_in_2[0x42] = param_6;
                }
                sub_DllBattle_00057EE0(h0,h0[0x3e]);
                s32 r_ = sub_DllBattle_000576A0(h0,h0[0x3e]);
                int * h8 = (int *)0x0;
                sub_DllBattle_00057E3C(r_, h0, h0[0x3e]);
                auStack_a0[2] = 0x11;
                auStack_a0[3] = 0;
                auStack_a0[0] = 0x11;
                auStack_a0[1] = 0x87;
                piStack_90 = h8;
                uStack_8c = 0;
            }
            iVar2 = data_DllBattle_000D8EDC;
            iVar7 = sub_DllBattle_000018B0(iVar8,iVar7,iVar7,piVar1[0x3e],0x12,&data_000E5C10);
            piVar1[0x3d] = iVar7;
            sub_DllBattle_00057C44(piVar1,iVar7,0x5a);
            uVar6 = 0;
            do {
                int k73 = 0x44;
                puVar3 = (undefined1 *)(iVar2 + k73 + uVar6 * 0x10);
                sub_DllBattle_000004F8 (piVar1[0x3d],*puVar3,*(undefined4 *)(iVar2 + (uint)(byte)puVar3[1] * 4), *(undefined4 *)(puVar3 + 4),*(undefined4 *)(puVar3 + 8),*(undefined4 *)(puVar3 + 0xc) );
                uVar6 = uVar6 + 1;
            } while (uVar6 < 10);
            iVar7 = 0;
            sub_DllBattle_00000190();
            uVar4 = sub_DllBattle_00000200();
            uVar4_c = uVar4;
            iVar2 = piVar1[3];
            iVar8 = sub_DllBattle_000001E8(0x30,iVar2);
            if (iVar8 != 0) {
                iVar7 = sub_DllBattle_000017A0(iVar8,iVar2,uVar4_c,7,k21);
            }
            iVar8 = data_DllBattle_000D8EDC;
            uVar6 = 3;
            piVar1[0x3f] = iVar7;
            do {
                iVar7 = iVar8 + uVar6 * 0x20;
                int * piVar1_in = piVar1;
                auStack_a0[2] = (uint)*(byte *)(iVar7 + 0x17);
                uint first1 = (uint)*(byte *)(iVar7 + 0x18);
                uint first2 = (uint)*(byte *)(iVar7 + 0x16);
                auStack_a0[3] = first1;
                auStack_a0[1] = first2;
                auStack_a0[0] = (uint)*(byte *)(iVar7 + 0x15);
                piStack_90 = piVar1_in + 0x3c;
                int * h5 = piVar1_in;
                int * h1 = h5;
                undefined1 * h9 = (undefined1 *)(iVar7 + 0x14);
                u32 h3 = (u8)iVar7 + 4;
                sub_DllBattle_00001720 (h1[0x3f],h1[3],*(undefined4 *)(h3),h1[0x3d], *(undefined4 *)(iVar7 + 0xc),*h9);
                if (((int *)piVar1_in[8] == (int *)0x0) || (iVar2 = (**(code **)(*(int *)piVar1_in[8] + 0x34))((int *)piVar1_in[8]), iVar2 == 0)) {
                    s32 h4 = iVar7 + 4;
                    undefined4 h7 = *(undefined4 *)(iVar7 + 0x1c);
                    sub_DllBattle_000016D8(piVar1_in[0x3f],*(undefined4 *)(h4),h7);
                }
                uVar6 = uVar6 + 1;
            } while (uVar6 < 7);
        }
        iVar7 = piVar1[3];
        int * h6 = piVar1;
        if (!(((*(char *)((int)h6 + 0xd5) == '\0') || (*(char *)((int)h6 + 0xd7) != '\0')) || (*(char *)((int)h6 + 0xd6) == '\0'))) {
            int * h10 = h6;
            if (*(char *)((int)h10 + 0xd9) != '\0') {
                iVar8 = 1;
            } else {
                iVar8 = 0;
            }
        } else {
            if (!(*(char *)((int)h6 + 0xd9) == '\0')) {
                iVar8 = 3;
            } else {
                iVar8 = 2;
            }
        }
        iVar2 = 0;
        iVar5 = sub_DllBattle_000001E8(0x38,iVar7);
        iVar2 = (iVar5 != 0) ? sub_DllBattle_00001718(iVar5,data_DllBattle_000D9294 + iVar8 * 0x3c + 4,7,iVar7,0,1) : 0;
        piVar1[0x40] = iVar2;
    }
    sub_DllBattle_000016B0(piVar1 + 1,piVar1[0x3d],0x50,0);
    sub_DllBattle_000016B0(piVar1 + 1,piVar1[0x3d],0x51,0);
    sub_DllBattle_000016B0(piVar1 + 1, piVar1[0x3d], 0x52, 0);
    return piVar1;
}

