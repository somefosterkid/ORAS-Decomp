//! 0x002F148C sub_main_002F148C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static __forceinline void Step1(int *param_1_c, int *piVar1, int iVar2) {
    if (iVar2 == 0) {
        piVar1 = (int *)0x0;
    }
    (**(code **)(*param_1_c + 0xc))(param_1_c,piVar1);
}
static inline void Part_sub_main_002F148C(int *param_1_c_self, u8 *slot8) {
    if (*(int *)slot8 != 0 && slot8 + *(int *)slot8 != 0) {
        int * h2 = param_1_c_self;
        (**(code **)(*h2 + 0xc))(h2,slot8 + *(int *)slot8);
    }
}
extern "C" void sub_main_002F148C(int *param_1,u8 *param_2)
{
    int *param_1_c = param_1;
    int * param_1_c_self = param_1_c;
    int *piVar1;
    s16 iVar2;
    int iVar3;
    u8 *iVar3_p;
    iVar3 = 0;
    piVar1 = (int *)(param_2 + 0x118);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
        piVar1 = (int *)((int)piVar1 + iVar2);
    }
    Step1(param_1_c, piVar1, iVar2);
    u8 *param_2_11c = param_2 + 0x11C;
    int h1 = *(int *)(param_2_11c);
    if (h1 != 0) {
        iVar3_p = h1 + param_2_11c;
    }
    int * h0 = param_1_c_self;
    u8 *slot8 = (u8 *)iVar3_p + 8;
    Part_sub_main_002F148C(param_1_c_self, slot8);
    (**(code **)(*h0 + 0xc))(h0,iVar3_p);
    u8 *slot0c = param_2 + 0xc;
    u8 * h3 = slot0c;
    bool h6 = *(int *)slot0c != 0 && h3 + *(int *)h3 != 0;
    int * h5 = param_1_c_self;
    if (h6) {
        int * h4 = h5;
        (**(code **)(*h4 + 0xc))(h4,h3 + *(int *)h3);
    }
    (**(code **)(*param_1_c_self + 0xc))(param_1_c_self,param_2);
    return;
}

