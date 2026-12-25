//@flags: fpreg
//! DllBattle:0x00058EC8 sub_DllBattle_00058EC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000001E8(u32 size, int heap);
extern "C" int sub_DllBattle_00000C80(int a, int *b);
extern "C" int sub_DllBattle_00000CD0(int *a);
extern "C" int sub_DllBattle_00000CD8(int *a);
extern "C" int sub_DllBattle_00000CE0(int mem, int a, int b, int c, int d, int e);
extern "C" int sub_DllBattle_00000F50(...);
extern "C" int sub_DllBattle_00000F60(int o, int a, int b, void *c, int d, int e);
extern "C" int sub_DllBattle_00000F88(...);
extern "C" void sub_DllBattle_000368E0(int *param_1);
//! DllBattle:0x00058EC8 sub_DllBattle_00058EC8
static __forceinline void Release(int *piVar4, int v1ec) {
    if (*(u8 *)(piVar4 + 1) != 0) {
        sub_DllBattle_00000C80(v1ec, piVar4 + 3);
        sub_DllBattle_00000CD0(piVar4 + 0x27);
        sub_DllBattle_00000CD8(piVar4 + 3);
        if ((int *)piVar4[2] != 0) {
            (**(code **)(*(int *)piVar4[2] + 4))((int *)piVar4[2]);
        }
        piVar4[2] = 0;
        *(u8 *)(piVar4 + 1) = 0;
    }
}
static __forceinline bool Ask1(int iVar2) {
    if (iVar2 <= 9) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_00058EC8(u8 *param_1, undefined4 param_2)
{
    u8*param_1_c2 = param_1;
    undefined4 param_2_c = param_2;
    u8 *param_1_c = param_1_c2;
    int iVar1;
    int iVar2;
    u8 *iVar3;
    int *piVar4;
    undefined4 uVar5;
    piVar4 = *(int **)(param_1_c + 0x2b0);
    Release(piVar4, ((int *)*piVar4)[0x7b]);
    {
        s32 z = 0;
        int heap = ((int *)*piVar4)[8];
        undefined4 auStack_30[3];
        uVar5 = ((int *)*piVar4)[0x1b];
        for (s32 i = 0; i < 3; i++) {
            auStack_30[i] = 0x2010000;
        }
        iVar1 = sub_DllBattle_000001E8(0x40,heap);
        if (iVar1 != 0) {
            iVar1 = sub_DllBattle_00000CE0(iVar1,0,0,0,1,0);
        }
        piVar4[2] = iVar1;
        sub_DllBattle_00000F60(iVar1, uVar5, param_2_c, auStack_30, 0, z);
    }
    sub_DllBattle_000368E0(piVar4);
    iVar2 = 0;
    do {
        sub_DllBattle_00000F88(*(undefined4 *)(param_1_c + 0x1ec),iVar2,*(int *)(param_1_c + 0x2b0) + 0x9c);
        iVar2 = iVar2 + 1;
    } while (Ask1(iVar2));
    sub_DllBattle_00000F88(*(undefined4 *)(param_1_c + 0x1ec),0x37,*(int *)(param_1_c + 0x2b0) + 0x9c);
    sub_DllBattle_00000F88(*(undefined4 *)(param_1_c + 0x1ec),0x14,*(int *)(param_1_c + 0x2b0) + 0x9c);
    iVar2 = *(int *)(param_1_c + 0x2b0) + 0x9c;
    *(int *)(param_1_c + 0x1f0) = iVar2;
    sub_DllBattle_00000F50(*(undefined4 *)(param_1_c + 0x1ec),iVar2,0);
    u8 *self = param_1_c;
    iVar2 = 0;
    if (0 < *(int *)(self + 0x2c8)) {
        do {
            iVar3 = self + iVar2 * 4;
            iVar1 = *(int *)(iVar3 + 0x100);
            if (*(char *)(iVar1 + 0x191) != '\0') {
                int iVar1_t21 = iVar1;
                *(undefined1 *)(iVar1_t21 + 0x191) = 0;
                (**(int (**)(int *, f32, f32, f32))(**(int **)(iVar3 + 0x100) + 0x1c))(*(int **)(iVar3 + 0x100), 0.0f, 0.0f, 0.0f);
            }
            iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(self + 0x2c8));
    }
    return;
}
