//@flags: fpreg
//! DllSparring:0x00010814 sub_DllSparring_00010814
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllSparring_00000180(...);
extern "C" undefined4 sub_DllSparring_00000408(Unk_main_vtable_005E1930 *, int);
//! DllSparring:0x00010814 sub_DllSparring_00010814
static __forceinline undefined4 * Step1(u8 k0, undefined4 *puVar1, undefined4 uVar2) {
    *puVar1 = uVar2;
    undefined4 word0 = (undefined4) (k0);
    undefined4 word1 = (undefined4) (k0);
    undefined4 word2 = (undefined4) (0x1000);
    undefined4 word3 = (undefined4) (k0);
    puVar1[2] = word0;
    puVar1[3] = word1;
    puVar1[1] = word2;
    puVar1[4] = word3;
    return puVar1;
}
extern "C" int * sub_DllSparring_00010814(int *param_1, Unk_main_vtable_005E1930 *param_2) {
    u8 k0 = 0;
    
    undefined4 uVar2;
    
    int iVar4;
    param_1[2] = (int)param_2;
    param_1[3] = k0;
    param_1[4] = k0;
    param_1[5] = k0;
    param_1[7] = k0;
    param_1[8] = k0;
    param_1[9] = k0;
    param_1[10] = k0;
    param_1[0xb] = k0;
    param_1[0xc] = k0;
    param_1[0x2f0] = k0;
    undefined4 * puVar1 = (undefined4 *)sub_DllSparring_00000180(0x14, param_2);
    if (puVar1 != (undefined4 *)0x0) {
        const s32 &k = 0x1000;
        Unk_main_vtable_005E1930* a_72 = param_2;
        uVar2 = sub_DllSparring_00000408(a_72,k);
        *puVar1 = uVar2;
        undefined4 word0 = (undefined4) (k0);
        undefined4 word2 = (undefined4) (0x1000);
        undefined4 word0_2 = (undefined4) (word0);
        undefined4 word1 = (undefined4) (((undefined4) (k0)));
        undefined4 word2_2 = (undefined4) (word2);
        puVar1[2] = word0_2;
        puVar1[3] = word1;
        puVar1[1] = word2_2;
        puVar1[4] = ((undefined4) (((undefined4) (k0))));
    }
    undefined4 * puVar1_t85 = puVar1;
    *param_1 = (int)puVar1_t85;
    int iVar3 = k0;
    Unk_main_vtable_005E1930 *param_2_s = param_2;
    puVar1 = (undefined4 *)sub_DllSparring_00000180(0x14,param_2_s);
    if (puVar1 != (undefined4 *)0x0) {
        uVar2 = sub_DllSparring_00000408(param_2_s,0x1000);
        puVar1 = Step1(k0, puVar1, uVar2);
    }
    param_1[1] = (int)puVar1;
    do {
        iVar4 = iVar3 + 1;
        param_1[iVar3 * 5 + 0x2f1] = k0;
        param_1[iVar3 * 5 + 0x2f2] = k0;
        param_1[iVar3 * 5 + 0x2f3] = k0;
        param_1[iVar3 * 5 + 0x2f4] = k0;
        param_1[iVar3 * 5 + 0x2f5] = k0;
        int iVar4_t32 = iVar4;
        iVar3 = iVar4_t32;
    } while (4 > iVar4);
    *(undefined1 *)(param_1 + 0x305) = k0;
    *(undefined1 *)(param_1 + 0x306) = k0;
    *(undefined1 *)((int)param_1 + 0xc15) = k0;
    *(undefined1 *)((int)param_1 + 0xc19) = k0;
    *(undefined1 *)((int)param_1 + 0xc16) = k0;
    *(undefined1 *)((int)param_1 + 0xc1a) = k0;
    *(undefined1 *)((int)param_1 + 0xc17) = k0;
    *(undefined1 *)((int)param_1 + 0xc1b) = k0;
    return param_1;
}
