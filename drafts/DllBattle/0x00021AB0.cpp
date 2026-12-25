//! DllBattle:0x00021AB0 sub_DllBattle_00021AB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_00070E8C(u8 *, int param_2, int param_3, int param_4);
extern "C" undefined4 sub_DllBattle_00070FD0(uint *param_1);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" int sub_DllBattle_00071668(uint param_1);
extern "C" void sub_DllBattle_000716F0(u8 *, undefined4 param_2);
extern "C" void sub_DllBattle_00071748(uint param_1,uint param_2);
extern "C" void sub_DllBattle_0007180C(uint param_1,uint param_2);
extern "C" void sub_DllBattle_000718D0(void);
extern "C" void sub_DllBattle_00071934(u8 *, undefined2 *param_2);
extern "C" void sub_DllBattle_00071F78(undefined4 param_1, byte param_2, int param_3);
extern "C" undefined4 sub_DllBattle_00021AB0(u8 *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)
{
    undefined2 uVar1;
    uint uVar2;
    uint *puVar3;
    undefined4 uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int failed;
    int failed_c;
    u8 * param_1_l = param_1;
    const u8 *bytes = (const u8 *)param_2;
    uVar2 = bytes[4];
    iVar5 = *(int *)(param_1_l + 8);
    if (uVar2 >= 0x18) {
        sub_DllBattle_000003A8(0,0,0);
    }
    iVar5 = iVar5 + uVar2 * 4;
    if (*(int *)(iVar5 + 0x84) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar5 = *(int *)(iVar5 + 0x84);
    iVar7 = *(int *)(param_1_l + 8);
    uVar2 = (*param_2 << 0x13) >> 0x1b;
    if (uVar2 >= 0x18) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar7 = iVar7 + uVar2 * 4;
    if (*(int *)(iVar7 + 0x84) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar6 = *(int *)(iVar7 + 0x84);
    uVar2 = (uint)*(ushort *)(iVar5 + 0x12);
    uVar1 = *(undefined2 *)(iVar6 + 0x12);
    undefined2 uVar1_in = uVar1;
    puVar3 = (uint *)(param_1_l + 0x437c);
    uVar4 = sub_DllBattle_00070FD0(puVar3);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2,*(undefined1 *)(iVar5 + 0x19));
    sub_DllBattle_0007180C(0x2e,uVar1_in);
    sub_DllBattle_00071748(0x42,0);
    sub_DllBattle_000716F0(param_1_l,0xa6);
    failed = (sub_DllBattle_00071668(0x42) != 0);
    failed_c = failed;
    sub_DllBattle_000715CC();
    *puVar3 = uVar4;
    if (!failed_c) {
        if ((*param_2 & 0x800000) != 0) {
            undefined4 arg0_67 = *(undefined4 *)(param_1_l + 0xc);
            sub_DllBattle_00071F78(arg0_67,0x66,*(undefined1 *)(iVar6 + 0x19));
        }
        sub_DllBattle_00071934(param_1_l,(undefined2 *)(param_2 + 2));
        sub_DllBattle_00071934(param_1_l,(undefined2 *)(param_2 + 0xb));
        sub_DllBattle_00071934(param_1_l,(undefined2 *)(param_2 + 0x14));
        if ((*param_2 & 0x800000) != 0) {
            undefined4 arg0_74 = *(undefined4 *)(param_1_l + 0xc);
            sub_DllBattle_00071F78(arg0_74, 0x67, *(undefined1 *)(iVar6 + 0x19));
        }
        sub_DllBattle_00070E8C(param_1_l,iVar6,uVar2,0);
        sub_DllBattle_00070E8C(param_1_l,iVar5,uVar1_in,0);
        if (*(short *)(iVar6 + 0x12) != 0) {
            uVar4 = sub_DllBattle_00070FD0(puVar3);
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(2,*(undefined1 *)(iVar6 + 0x19));
            sub_DllBattle_0007180C(0x2f,7);
            sub_DllBattle_000716F0(param_1_l,0x9c);
            sub_DllBattle_000715CC();
            *puVar3 = uVar4;
        }
        int iVar5_in = iVar5;
        if (*(short *)(iVar5_in + 0x12) != 0) {
            uint * puVar3_in = puVar3;
            uVar4 = sub_DllBattle_00070FD0(puVar3_in);
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(2,*(undefined1 *)(iVar5_in + 0x19));
            sub_DllBattle_0007180C(0x2f,7);
            sub_DllBattle_000716F0(param_1_l,0x9c);
            sub_DllBattle_000715CC();
            *puVar3 = uVar4;
        }
        return 1;
    }
    uVar4 = sub_DllBattle_00070FD0(puVar3);
    sub_DllBattle_000718D0();
    sub_DllBattle_0007180C(2,*(undefined1 *)(iVar5 + 0x19));
    sub_DllBattle_000716F0(param_1_l,0xa7);
    sub_DllBattle_000715CC();
    *puVar3 = uVar4;
    return 0;
}
