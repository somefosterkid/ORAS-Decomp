//@flags: fpreg
//! DllField:0x000DE968 sub_DllField_000DE968
#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005DF560.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000EB8(...);
extern "C" int sub_DllField_00080314(...);
static undefined4 sub_DllField_000DE968_body(undefined4 param_1, int *param_2, u8 *param_3, s32 k0) {
    int *param_2_s = param_2;
    int *piVar1;
    int iVar2;
    uint uVar3;
    Vec3 vStack_34;
    uint uStack_28;
    uint auStack_24 [2];
    piVar1 = (int *)param_2_s[3];
    if ((unsigned char)param_2_s[4] != '\0') {
        if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))(piVar1);
        }
        param_2_s[3] = 0;
        if ((int *)*param_2_s != (int *)0x0) {
            (**(code **)(*(int *)*param_2_s + 4))((int *)*param_2_s);
        }
        *param_2_s = 0;
        if ((int *)param_2_s[1] != (int *)0x0) {
            (**(code **)(*(int *)param_2_s[1] + 4))((int *)param_2_s[1]);
        }
        param_2_s[1] = 0;
        if ((int *)param_2_s[2] != (int *)0x0) {
            (**(code **)(*(int *)param_2_s[2] + 4))((int *)param_2_s[2]);
        }
        param_2_s[2] = 0;
        return 1;
    }
    sub_DllField_00000EB8(*(undefined4 *)(*(int *)(param_3 + 0x14) + 0x34),piVar1);
    *(byte *)(param_2_s + 4) = (unsigned char)param_2[4] + '\x01';
    uStack_28 = 0;
    vStack_34.Set(0.0f, 0.0f, 0.0f);
    sub_DllField_00080314(param_3,6,&uStack_28,(Unk_main_vtable_005DF560 *)0x0);
    uVar3 = 0;
    u8 *param_3_4 = param_3 + 0x4;
    if (IsIndexValid(0, *(int *)(param_3_4 + 0xD8))) {
        do {
            auStack_24[0] = uVar3;
            iVar2 = sub_DllField_00080314(param_3,k0,auStack_24,(Unk_main_vtable_005DF560 *)0x0);
            if (iVar2 != 0) {
                (**(code **)(**(int **)(param_3_4 + 0x48) + 0x20)) (*(int **)(param_3_4 + 0x48),iVar2,param_3,&vStack_34,1);
            }
            uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_3_4 + 0xD8));
    }
    return 0;
}

extern "C" undefined4 sub_DllField_000DE968(undefined4 param_1,int *param_2,u8 *param_3) {
    return sub_DllField_000DE968_body(param_1, param_2, param_3, 6);
}

