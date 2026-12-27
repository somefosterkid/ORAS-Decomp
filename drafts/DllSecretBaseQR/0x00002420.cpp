//@flags: fpreg
//! DllSecretBaseQR:0x00002420 sub_DllSecretBaseQR_00002420
#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSecretBaseQR_000003A0(...);
extern "C" int sub_DllSecretBaseQR_000003B8(...);
extern "C" int sub_DllSecretBaseQR_00000440(...);
extern "C" int sub_DllSecretBaseQR_00000458(...);
extern "C" int sub_DllSecretBaseQR_00000468(...);
extern "C" int sub_DllSecretBaseQR_00000470(...);
extern "C" int sub_DllSecretBaseQR_00000478(...);
extern "C" int sub_DllSecretBaseQR_00000480(...);
extern code * data_0000046C;
extern u32 data_000051DC[];
extern int data_00005000;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern s32 data_DllSecretBaseQR_000051DC;
extern "C" void sub_DllSecretBaseQR_00002420(u8 * param_1, undefined4 param_2, int param_3, int param_4) {
    
    
    if (param_4 == 0) {
        sub_DllSecretBaseQR_00000468(*(void **)(param_1 + 0x5c), 0, 0x3A, 0);
        int iVar1 = ((int)&data_00005000);
        uint uVar2 = 0;
        do {
            sub_DllSecretBaseQR_00000468(M2C_FIELD(param_1, void **, 0x5C), 1, M2C_FIELD(((s32 *)((u8 *)(&data_DllSecretBaseQR_000051DC) + (uVar2 * 4))), s32 *, 0), 0);
            uVar2 = uVar2 + 1;
        } while (uVar2 < 3);
    }
    if (*(int *)(param_1 + 0x214) != 0) {
        sub_DllSecretBaseQR_00000458(*(int *)(param_1 + 0x214),0);
    }
    sub_DllSecretBaseQR_00000440(*(undefined4 *)(param_1 + 500),1,0);
    if (param_3 == 0) {
        sub_DllSecretBaseQR_00000480(param_1,1,0x1a,param_2);
        sub_DllSecretBaseQR_00000468(*(void **)(param_1 + 0x5c),1,0x10,0);
        {
            sub_DllSecretBaseQR_00000468(*(void **)(param_1 + 0x5c), 1, 0x17, 1);
        }
        return;
    }
    sub_DllSecretBaseQR_00000468(*(void **)(param_1 + 0x5c),1,0x10,1);
    sub_DllSecretBaseQR_00000468(*(void **)(param_1 + 0x5c),1,0x17,0);
    {
        Unk_main_vtable_005DE3BC auStack_28(0x200, *(Unk_main_Heap **)(*(int *)(param_1 + 0x7c) + 4));
        Unk_main_vtable_005DE3BC* a_97 = &auStack_28;
        sub_DllSecretBaseQR_00000470(*(undefined4 *)(param_1 + 0x5c),a_97,param_2);
        sub_DllSecretBaseQR_00000478(*(undefined4 *)(param_1 + 0x5c),&auStack_28);
        *(undefined1 *)(param_1 + 0x90) = 1;
    }
    return;
}

