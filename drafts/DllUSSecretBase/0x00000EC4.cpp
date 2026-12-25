//@flags: fpreg
//! DllUSSecretBase:0x00000EC4 sub_DllUSSecretBase_00000EC4
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllUSSecretBase_000001C0(u32 a, u32 b, u32 c);
extern "C" int * sub_DllUSSecretBase_000001C8(u32 size, void* heap);
extern "C" void sub_DllUSSecretBase_000001D0(void* p);
extern "C" undefined4 * sub_DllUSSecretBase_000001D8(...);
static __forceinline int * Step1(Unk_main_vtable_005E1930 *param_2_c) {
    int *piVar1;
    piVar1 = (int *)sub_DllUSSecretBase_000001C8(0xc,param_2_c);
        if (piVar1 != (int *)0x0) {
            *piVar1 = 0;
            piVar1[1] = 0;
            piVar1[2] = 0;
        }
    return piVar1;
}
static __forceinline void SetSize(u32 *d, u32 w, u32 h) {
    d[0] = w;
    d[1] = h;
}
static __forceinline uint Step2(int *piVar1, uint uVar4, uint &uVar5, undefined4 *puVar2_in) {
    if (uVar4 == 1) {
                uVar5 = 1;
            }
            if (uVar4 <= (uint)(piVar1[1] * piVar1[2]) && piVar1[1] * piVar1[2] - uVar4 != 0) {
                do {
                    puVar2_in[uVar5 * 2] = 0;
                    uVar5 = uVar5 + 1;
                    puVar2_in[uVar5 * 2] = 0;
                    uVar5 = uVar5 + 1;
                    uVar4 = uVar4 + 2;
                } while (uVar4 <= (uint)(piVar1[1] * piVar1[2]) && piVar1[1] * piVar1[2] - uVar4 != 0);
            }
    return uVar4;
}
extern "C" void sub_DllUSSecretBase_00000EC4(u8 *param_1,Unk_main_vtable_005E1930 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
    int *piVar1;
    undefined4 *puVar2;
    uint uVar3;
    uint uVar4;
    uint uVar5;
    if (*(int *)(param_1 + 0x24) != 0) {
        sub_DllUSSecretBase_000001C0(0,0,0);
    }
    SetSize((u32 *)(param_1 + 4), param_4, param_5);
    *(undefined4 *)(param_1 + 0xc) = 1;
    SetSize((u32 *)(param_1 + 0x10), param_4, param_5);
    uVar3 = 0;
    do {
        piVar1 = Step1(param_2);
        *(int **)(param_1 + uVar3 * 4 + 0x18) = piVar1;
        uVar4 = *(uint *)(param_1 + 4);
        uVar5 = *(uint *)(param_1 + 8);
        if (*piVar1 != 0) {
            sub_DllUSSecretBase_000001D0(*(void **)piVar1);
            *piVar1 = 0;
        }
        piVar1[1] = 0;
        piVar1[2] = 0;
        puVar2 = (undefined4 *)sub_DllUSSecretBase_000001D8(uVar4 * uVar5 * 8,param_2);
        *piVar1 = (int)puVar2;
        piVar1[1] = uVar4;
        piVar1[2] = uVar5;
        if (uVar4 * uVar5 != 0) {
            uVar4 = uVar4 & uVar5 & 1;
            if (uVar4 != 1) {
            } else {
                *puVar2 = 0;
            }
            
            uVar5 = 0;
            uVar4 = Step2(piVar1, uVar4, uVar5, puVar2);
        }
        uVar3 = uVar3 + 1;
    } while (uVar3 < 3);
    *(undefined4 *)(param_1 + 0x24) = param_3;
    return;
}

