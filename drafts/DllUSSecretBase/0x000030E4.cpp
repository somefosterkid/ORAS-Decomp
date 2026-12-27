//! DllUSSecretBase:0x000030E4 sub_DllUSSecretBase_000030E4
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" int sub_DllUSSecretBase_000001C8(u32 size, void* heap);
extern "C" int *sub_DllUSSecretBase_000001E0(void);
extern "C" int *sub_DllUSSecretBase_000001E8(void);
extern "C" u16 data_DllUSSecretBase_00011008[3];
//! DllUSSecretBase:0x000030E4 sub_DllUSSecretBase_000030E4
static inline undefined4 ihget_retBase_000030E4_1_c(u8 * p) { return *(undefined4 *)(p + 0x3c); }
static inline undefined4 ihget_retBase_000030E4_2_c(u8 * p) { return *(undefined4 *)(p + 8); }
static inline char ihget_retBase_000030E4_3_c(u8 * p) { return *(char *)(p + 4); }

// table {entries, count}; entry = {value, u16 id, ...} (8 bytes)
static inline int FindEntry_000030E4(int *table, u16 id)
{
    int *p = (int *)*table;
    uint i = 0;
    while (i < (uint)table[1]) {
        if ((*p != 0) && (*(u16 *)(p + 1) == id)) {
            return *p;
        }
        i = i + 1;
        p = p + 2;
    }
    return 0;
}

static __forceinline int Step1(Unk_main_vtable_005E1930 *param_4, int * &piVar6, undefined4 *uStack_48) {
    int iVar1;
    uStack_48[0] = 2;
    uStack_48[1] = 0;
    iVar1 = sub_DllUSSecretBase_000001C8(0x17c,param_4);
    if (iVar1 == 0) {
        piVar6 = (int *)0x0;
    } else {
        piVar6 = (int *)sub_DllUSSecretBase_000001E0();
    }
    return iVar1;
}
static inline void Part_DllUSSecretBase_000030E4(u8 *param_1, Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005E1930 *param_4_self, int iVar1, int *piVar6) {
    int **pf;
    (**(code **)(*piVar6 + 0xc))(piVar6,param_3,param_4_self,iVar1,0);
    pf = (int **)(param_1 + 0x34);
    (**(code **)(*pf[0] + 0x108)) (pf[0],param_4_self,pf[1],0,0,0xfffffffe,1);
    (**(code **)(**(int **)(param_1 + 0x34) + 0x108)) (*(int **)(param_1 + 0x34),param_4_self,ihget_retBase_000030E4_1_c(param_1),0,1,0xfffffffe,1);
}
extern "C" void sub_DllUSSecretBase_000030E4(u8 *param_1,Unk_main_vtable_005E1930 *param_2,Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005E1930 *param_4,int *param_5)
{
    Unk_main_vtable_005E1930 * param_4_self = param_4;
    int iVar1;
    int *piVar6;
    uint uVar3;
    undefined4 *puVar5;
    undefined4 uStack_48[4];
    uStack_48[2] = 4;
    uStack_48[3] = 0;
    iVar1 = Step1(param_4, piVar6, uStack_48);
    *(int **)(param_1 + 0x34) = piVar6;
    iVar1 = FindEntry_000030E4(param_5, 7);
    (**(code **)(*piVar6 + 0x104))(piVar6,param_3,param_4_self,iVar1,0,uStack_48);
    puVar5 = (undefined4 *)(param_1 + 0x3c);
    uVar3 = 0;
    do {
        piVar6 = (int *)0x0;
        iVar1 = sub_DllUSSecretBase_000001C8(0x1c,param_4_self);
        if (iVar1 != 0) {
            piVar6 = (int *)sub_DllUSSecretBase_000001E8();
        }
        *(int **)puVar5 = piVar6;
        iVar1 = FindEntry_000030E4(param_5, data_DllUSSecretBase_00011008[uVar3]);
        (**(code **)(*piVar6 + 0xc))(piVar6,param_3,param_4_self,iVar1,0);
        uVar3 = uVar3 + 1;
        puVar5 = puVar5 + 1;
    } while (uVar3 < 3);
    iVar1 = sub_DllUSSecretBase_000001C8(0x1c,param_2);
    if (iVar1 == 0) {
        piVar6 = (int *)0x0;
    } else {
        piVar6 = (int *)sub_DllUSSecretBase_000001E8();
    }
    *(int **)(param_1 + 0x38) = piVar6;
    iVar1 = FindEntry_000030E4(param_5, 6);
    Part_DllUSSecretBase_000030E4(param_1, param_3, param_4_self, iVar1, piVar6);
    if (*(int **)(param_1 + 0x34) == (int *)0x0) {
        sub_DllUSSecretBase_000001B0(0, 0, 0);
    } else {
        *(undefined4 *)(param_1 + 8) = 0;
        (**(code **)(**(int **)(param_1 + 0x34) + 0x40))(*(int **)(param_1 + 0x34));
        (**(code **)(**(int **)(param_1 + 0x34) + 0x48)) (*(int **)(param_1 + 0x34),ihget_retBase_000030E4_2_c(param_1));
    }
    if (ihget_retBase_000030E4_3_c(param_1) == '\0') {
        return;
    }
    *(undefined1 *)(param_1 + 4) = 0;
    (**(code **)(**(int **)(param_1 + 0x34) + 0xc0)) (*(int **)(param_1 + 0x34),1,ihget_retBase_000030E4_1_c(param_1));
}
