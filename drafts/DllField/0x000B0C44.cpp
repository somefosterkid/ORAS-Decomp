//! DllField:0x000B0C44 sub_DllField_000B0C44
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "Unk_main_vtable_005DF560.h"
#include "Unk_main_vtable_005E1930.h"
extern "C" u8 data_DllField_00003420[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllField_0010A998[];
extern u8 data_DllField_0010A9DC[];
extern "C" void *sub_DllField_000001F8(u32 size, void* heap);
extern "C" void *sub_DllField_000004A8(void *);
extern "C" undefined4 sub_DllField_000004F0(void* owner);
extern "C" int sub_DllField_00003420(...);
extern "C" undefined1 sub_DllField_00004EA8(int);
extern "C" void *sub_DllField_00004EB0(void);
extern "C" int sub_DllField_00004EB8(void);
extern "C" void *sub_DllField_00004ED0(void *, int, int, int);
extern "C" int sub_DllField_00004ED8(void* obj, void *a);
extern "C" void sub_DllField_00071450(int, Unk_main_vtable_005E1930 *);
extern "C" int *sub_DllField_00071524(Unk_DllField_vtable_0010A998 *, void *, void *, u8 *);
extern "C" void sub_DllField_00073838(int, Unk_main_vtable_005E1930 *, int, Unk_main_vtable_005DF560 *);
extern "C" int * sub_DllField_000B0C44(Unk_DllField_vtable_0010A998 *param_1,void *param_2,int param_3,u8 *param_4,int param_5, u8 *param_6,uint param_7,int param_8)
{
    undefined1 uVar1;
    int *xo_r0;
    void *iVar2;
    int iVar2_s2;
    int *piVar3;
    void *iVar4;
    undefined4 uVar5;
    undefined4 uVar5_c;
    {
        xo_r0 = sub_DllField_00071524(param_1,param_2,param_6,param_6);
    }
    xo_r0[0x3b] = param_5;
    *(const void **)&(*xo_r0) = data_DllField_0010A998;
    *(const void **)&(xo_r0[0x37]) = (data_DllField_0010A998 + 0x20);
    int * xo_r0_in = xo_r0;
    *(const void **)&(xo_r0_in[0x38]) = (data_DllField_0010A998 + 0x2C);
    *(const void **)&(xo_r0_in[0x39]) = (data_DllField_0010A998 + 0x38);
    ((u8 * *)xo_r0_in)[0x3a] = param_4;
    *(undefined2 *)(xo_r0_in + 0x3c) = *(undefined2 *)(param_4 + 0xf0);
    int param_8_in = param_8;
    *(undefined1 *)(xo_r0_in + 0x3e) = 0;
    *(undefined1 *)((int)xo_r0_in + 0xf9) = 0;
    xo_r0_in[0x49] = 0;
    xo_r0_in[0x45] = param_3;
    xo_r0_in[0x4b] = 0;
    *(undefined1 *)(xo_r0_in + 0x4c) = 1;
    *(undefined1 *)(xo_r0_in + 0x51) = 0;
    *(const void **)&(xo_r0_in[0x52]) = data_DllField_0010A9DC;
    xo_r0_in[0x6b] = 0;
    xo_r0_in[0x6d] = 0;
    *(undefined1 *)(xo_r0_in + 0x6e) = 0;
    xo_r0_in[0x6f] = 0;
    *(undefined2 *)((int)xo_r0_in + 0x1c2) = 0xffff;
    *(undefined2 *)((int)xo_r0_in + 0x1d2) = 4;
    xo_r0_in[0x80] = -1;
    *(undefined1 *)(xo_r0_in + 0x81) = 0;
    xo_r0_in[0x147] = 4;
    xo_r0_in[0x14a] = param_8_in;
    iVar2 = sub_DllField_00004EB0();
    if ((iVar2 == 0) || (iVar2_s2 = sub_DllField_00004EB8(), iVar2_s2 != 0)) {
        *(undefined1 *)(xo_r0_in + 0x148) = 0;
    } else {
        uVar1 = sub_DllField_00004EA8(*(undefined4 *)(xo_r0_in[1] + 4));
        *(undefined1 *)(xo_r0_in + 0x148) = uVar1;
    }
    sub_DllField_00073838 ((int)xo_r0_in,(Unk_main_vtable_005E1930 *)0xf3,0,(Unk_main_vtable_005DF560 *)0x1);
    sub_DllField_00073838 ((int)xo_r0_in,(Unk_main_vtable_005E1930 *)0xf5,0,(Unk_main_vtable_005DF560 *)0x1);
    sub_DllField_00073838 ((int)xo_r0_in,(Unk_main_vtable_005E1930 *)0xf4,0,(Unk_main_vtable_005DF560 *)0x1);
    sub_DllField_00073838 ((int)xo_r0_in,(Unk_main_vtable_005E1930 *)0xd4,0,(Unk_main_vtable_005DF560 *)0x1);
    sub_DllField_00073838 ((int)xo_r0_in,(Unk_main_vtable_005E1930 *)0x5e,0,(Unk_main_vtable_005DF560 *)0x1);
    sub_DllField_00071450((int)xo_r0_in,(Unk_main_vtable_005E1930 *)0x54);
    iVar2 = *(void * *)(param_6 + 0x14);
    ((void * *)xo_r0_in)[0x3f] = iVar2;
    piVar3 = *(int **)(((u8 *)iVar2) + 0x1c);
    xo_r0_in[0x40] = (int)piVar3;
    xo_r0_in[0x41] = *piVar3 + 0x13648;
    xo_r0_in[0x42] = *piVar3 + 0x16ab8;
    xo_r0_in[0x44] = piVar3[0x7c];
    xo_r0_in[0x43] = *piVar3 + 0x3418;
    iVar2 = sub_DllField_000004A8(iVar2);
    ((void * *)xo_r0_in)[0x3d] = iVar2;
    iVar4 = sub_DllField_000001F8(0x20,*(void **)(xo_r0_in[1] + 4));
iVar2 = iVar4;
    if (iVar4 != 0) {
        uVar5 = sub_DllField_000004F0(*(void **)(xo_r0_in[2] + 0x14));
        uVar5_c = uVar5;
        iVar2 = sub_DllField_00004ED0(iVar4,*(undefined4 *)(xo_r0_in[1] + 4),uVar5_c,10);
    }
    ((void * *)xo_r0_in)[0x82] = iVar2;
    sub_DllField_00004ED8(iVar2,*(void **)(xo_r0_in[1] + 4));
    return xo_r0_in;
}

