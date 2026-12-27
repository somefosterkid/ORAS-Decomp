//@flags: fpreg
//! 0x003FEF94 sub_main_003FEF94
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DE6D8.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_00462BA0_Arg0.h"
#include "main/Unk_sub_004EA18C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DE6D8 * _Z12sub_001235A8jPv(...);
extern "C" void _ZdlPv(...);
extern "C" int *sub_main_0011234C(Unk_main_vtable_005DE6D8 *, Unk_main_vtable_005E1930 *);
extern "C" undefined2 * sub_main_0011FBB8(...);
extern "C" undefined4 * sub_main_003AB088(...);
extern "C" int sub_main_003FE6AC(...);
extern "C" int sub_main_003FE758(int);
extern "C" int sub_main_00462BA0(Unk_sub_00462BA0_Arg0 *, int);
extern "C" uint sub_main_004EA18C(Unk_sub_004EA18C_Arg0 *);
extern int data_005DF570;
#include "RemovedCall.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static __forceinline void Piece1(int *piVar2) { piVar2 [ 0x24 ] = 0 ; }
extern "C" void sub_main_003FEF94(undefined4 *param_1,undefined4 param_2,Unk_main_vtable_005E1930 *param_3, Unk_main_vtable_005E1930 *param_4,undefined2 param_5, Unk_main_vtable_005E1930 *param_6) {
    Unk_main_vtable_005E1930 * param_3_l = param_3;
    Unk_main_vtable_005E1930 * h3 = param_3_l;
    Unk_main_vtable_005DE6D8 *pUVar1;
    undefined4 *puVar3;
    uint uVar5;
    undefined2 uVar6;
    undefined4 xo_r1;
    undefined4 uVar7;
    int iVar8;
    if (param_6 == (Unk_main_vtable_005E1930 *)0x0) {
        param_6 = (Unk_main_vtable_005E1930 *)*param_1;
    }
    int *piVar2 = (int *)0x0;
    pUVar1 = (Unk_main_vtable_005DE6D8 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x94,param_6) ;
    Unk_main_vtable_005E1930 * h1 = param_6;
    if (pUVar1 != (Unk_main_vtable_005DE6D8 *)0x0) {
        piVar2 = sub_main_0011234C(pUVar1,param_6);
        Piece1(piVar2);
        *piVar2 = (int)&data_005DF570;
        puVar3 = (undefined4 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x168,h1);
    } else {
        puVar3 = (undefined4 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x168,param_6);
    }
    if (puVar3 == (undefined4 *)0x0) {
        iVar8 = 0;
    } else {
        iVar8 = sub_main_003FE6AC(puVar3,param_1[3],param_6,0x80);
    }
    undefined2 *puVar4 = (undefined2 *)sub_main_0011FBB8(**(int **)(*(int *)(iVar8 + 8) + 0x1c) + 0x13140,0x4010);
    if (puVar4 != (undefined2 *)0x0) {
        *puVar4 = param_5;
    }
    piVar2[0x24] = iVar8;
    const s32 &k = 0;
    (**(code **)(*piVar2 + 8))(piVar2,param_2,h3,k);
    const int &k0 = 0;
    puVar3 = (undefined4 *)sub_main_003AB088(piVar2,"g_mode");
    if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = k0;
    }
    (**(code **)(*piVar2 + 0x14))(piVar2);
    uVar7 = xo_r1;
    if (!(M2C_FIELD(piVar2, u16 *, 0x8C) == 0)) {
        sub_removed(0, 0, 0);
        uVar7 = k0;
    }
    if (iVar8 != 0) {
        sub_main_003FE758(iVar8);
        _ZdlPv();
    }
    if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
    }
    piVar2 = *(int **)(param_1[3] + 0x1c);
    int *piVar2_in = piVar2;
    u32 h4 = (u8)*piVar2_in + 0x334d;
    s32 h5 = *piVar2_in + 0x13140;
    if (*(char *)(h4) == '\0') {
        puVar4 = (undefined2 *)sub_main_0011FBB8(h5,0x4020);
        uVar6 = 0x13a;
    } else {
        puVar4 = (undefined2 *)sub_main_0011FBB8(*piVar2_in + 0x13140,0x4020);
        uVar6 = 0x13b;
    }
    *puVar4 = uVar6;
    iVar8 = *piVar2;
    s32 h0 = iVar8 + 0x3418;
    uVar5 = sub_main_004EA18C((Unk_sub_004EA18C_Arg0 *)(h0));
    if (uVar5 == 0 && param_4 == (Unk_main_vtable_005E1930 *)0x7) {
        sub_main_00462BA0((Unk_sub_00462BA0_Arg0 *)(h0),1);
    }
}

