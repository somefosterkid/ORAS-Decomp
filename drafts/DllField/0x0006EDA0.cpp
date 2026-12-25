//! DllField:0x0006EDA0 sub_DllField_0006EDA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000005A0(...);
extern "C" undefined4 sub_DllField_000005C8(...);
extern "C" undefined4 sub_DllField_000005D8(...);
extern "C" undefined4 sub_DllField_00000600(...);
extern "C" int sub_DllField_00000808(...);
extern "C" int sub_DllField_00003AF0(...);
extern "C" int sub_DllField_00003C70(...);
extern "C" int * sub_DllField_00003C78(...);
extern "C" int sub_DllField_00003C80(...);
extern "C" int sub_DllField_00003C88(...);
extern "C" undefined4 * sub_DllField_00003C90(...);
extern "C" int sub_DllField_00003C98(...);

// 16-byte record filled by sub_DllField_000005A0 and copied as a whole
struct Rec16 { u32 w[4]; };

extern "C" undefined4 sub_DllField_0006EDA0(u8 *param_1,int param_2)
{
    int iVar1;
    undefined4 uVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 *puVar6;
    Rec16 copy;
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
    uVar3 = *(undefined4 *)(param_1 + 0x84);
    uVar4 = *(undefined4 *)(param_1 + 0x88);
    uVar5 = *(undefined4 *)(param_1 + 0x8c);
    puVar6[6] = *(undefined4 *)(param_1 + 0x80);
    puVar6[7] = uVar3;
    puVar6[8] = uVar4;
    puVar6[9] = uVar5;
    *(undefined1 *)(puVar6 + 4) = 1;
    iVar1 = sub_DllField_00003C70(*(undefined4 *)(param_1 + 0x5c));
    if (iVar1 != 0) {
        int *piVar2;
        puVar6[10] = 0xb3;
        puVar6[1] = *(undefined4 *)(param_1 + 0x2c);
        puVar6[2] = *(undefined4 *)(param_1 + 0x60);
        puVar6[3] = *(undefined4 *)(param_1 + 100);
        *puVar6 = *(undefined4 *)(param_1 + 0x54);
        *(undefined1 *)(puVar6 + 0xb) = 1;
        *(undefined1 *)((int)puVar6 + 0x2d) = 0;
        piVar2 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c),puVar6);
        {
            int **at_3 = (int **)(param_1 + 0x20);
            *at_3 = piVar2;
        }
        (**(code **)(*piVar2 + 8))(piVar2,*(undefined4 *)(param_1 + 0x1c));
        if (param_2 != 0) {
            uVar3 = sub_DllField_000005C8(*(undefined4 *)(param_1 + 0x58));
            uVar4 = sub_DllField_000005D8(*(undefined4 *)(param_1 + 0x5c));
            sub_DllField_00003C80(uVar3);
            sub_DllField_00003C88(uVar3,param_1 + 0x80,uVar4);
            sub_DllField_00003AF0(*(undefined4 *)(param_1 + 0x24),1);
            {
                undefined4 * rc = (undefined4 *)sub_DllField_00003C90(uVar3);
                puVar6 = rc;
            }
            {
                uVar4 = (sub_DllField_00000600(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x24)));
            }
            Rec16 rec;
            undefined4 arg2_4 = uVar4;
            undefined4 arg3_1 = uVar3;
            sub_DllField_000005A0(&rec,arg3_1);
            copy = rec;
            sub_DllField_00003C98(*(undefined4 *)(param_1 + 0x44),&copy,*puVar6,param_1 + 0x80,arg2_4);
        }
        sub_DllField_00000808(param_1 + 8);
        return 1;
    }
    return iVar1;
}
