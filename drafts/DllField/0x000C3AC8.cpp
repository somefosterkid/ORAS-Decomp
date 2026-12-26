//@flags: fpreg
//! DllField:0x000C3AC8 sub_DllField_000C3AC8
#include "types.h"
#include "Unk_Rec16_0016BE00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_Rec16_0016BE00 sub_DllField_000005A0(...);
extern "C" undefined4 sub_DllField_000005C8(...);
extern "C" undefined4 sub_DllField_000005D8(...);
extern "C" int sub_DllField_000005E8(...);
extern "C" undefined4 sub_DllField_00000600(...);
extern "C" int sub_DllField_00000808(...);
extern "C" int sub_DllField_00003AF0(...);
extern "C" int sub_DllField_00003C70(...);
extern "C" int * sub_DllField_00003C78(...);
extern "C" int sub_DllField_00003CA8(...);
extern "C" undefined4 * sub_DllField_000051B0(...);
extern "C" int sub_DllField_000051B8(...);
extern "C" int sub_DllField_000055E8(...);
extern "C" int sub_DllField_00005688(...);
template <class P, class A0> static inline int ihvc_8(P p, A0 a0) { return (**(code **)(*p + 8))(p, a0); }
//! DllField:0x000C3AC8 sub_DllField_000C3AC8
extern "C" undefined4 sub_DllField_000C3AC8(u8 *param_1,int param_2)
{
    int param_2_c = param_2;
    undefined4 uVar1;
    int *piVar2;
    int iVar3;
    int iVar4;
    undefined4 *puVar6;
    undefined4 uVar7;
    undefined4 uStack_40[7];
    puVar6 = *(undefined4 **)(param_1 + 0x28);
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
    if (*(int *)(param_1 + 0x90) != 1) {
        uVar1 = 0xa1;
        *(undefined1 *)(puVar6 + 4) = 2;
        puVar6[10] = uVar1;
    } else {
        iVar3 = sub_DllField_000005E8(*(undefined4 *)(param_1 + 0x58),param_1 + 0x80);
        if (iVar3 == 0) {
            return 0;
        }
        uVar1 = *(undefined4 *)(param_1 + 0x84);
        uVar7 = *(undefined4 *)(param_1 + 0x88);
        undefined4 uVar5 = *(undefined4 *)(param_1 + 0x8c);
        puVar6[6] = *(undefined4 *)(param_1 + 0x80);
        puVar6[7] = uVar1;
        puVar6[8] = uVar7;
        puVar6[9] = uVar5;
        *(undefined1 *)(puVar6 + 4) = 1;
        iVar4 = sub_DllField_00003C70(iVar3);
        if (iVar4 != 0) {
            uVar1 = 0x9e;
            puVar6[10] = uVar1;
        } else {
            iVar3 = sub_DllField_00003CA8(iVar3);
            if (iVar3 != 0) {
                uVar1 = 0x9f;
            } else {
                uVar1 = 0xa0;
            }
            puVar6[10] = uVar1;
        }
    }
    puVar6[1] = *(undefined4 *)(param_1 + 0x2c);
    puVar6[2] = *(undefined4 *)(param_1 + 0x60);
    puVar6[3] = *(undefined4 *)(param_1 + 100);
    *puVar6 = *(undefined4 *)(param_1 + 0x54);
    *(undefined1 *)(puVar6 + 0xb) = 1;
    piVar2 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c),puVar6);
    *(int **)(param_1 + 0x20) = piVar2;
    ihvc_8(piVar2, *(undefined4 *)(param_1 + 0x1c));
    if (param_2_c != 0) {
        uVar1 = sub_DllField_000005C8(*(undefined4 *)(param_1 + 0x58));
        uVar7 = 2;
        if (*(int *)(param_1 + 0x90) != 0) {
            if (iVar3 = sub_DllField_000005E8(*(undefined4 *)(param_1 + 0x58),param_1 + 0x80), iVar3 != 0) {
                uVar7 = sub_DllField_000005D8();
            }
        }
        sub_DllField_00005688(uVar1,(int)*(char *)(param_1 + 0x98));
        sub_DllField_000055E8(uVar1,param_1 + 0x80,uVar7,*(undefined4 *)(param_1 + 0x90));
        sub_DllField_00003AF0(*(undefined4 *)(param_1 + 0x24),1);
        puVar6 = (undefined4 *)sub_DllField_000051B0(uVar1);
        uVar7 = sub_DllField_00000600(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x24));
        Unk_Rec16_0016BE00 rv0 = sub_DllField_000005A0(uVar1);
        Unk_Rec16_0016BE00 cp0 = rv0;
        sub_DllField_000051B8 (*(undefined4 *)(param_1 + 0x40),&cp0,*puVar6,*(undefined4 *)(param_1 + 0x90), param_1 + 0x80,uVar7,0,(int)*(char *)(param_1 + 0x98));
    }
    sub_DllField_00000808(param_1 + 8);
    return 1;
}

