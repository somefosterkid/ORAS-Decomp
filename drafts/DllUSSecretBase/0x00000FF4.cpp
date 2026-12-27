//@flags: fpreg
//! DllUSSecretBase:0x00000FF4 sub_DllUSSecretBase_00000FF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_000001B0(int, s32, s32);
extern "C" int *sub_DllUSSecretBase_000001C8(...);
extern "C" int *sub_DllUSSecretBase_000001E0(int *);
extern "C" int *sub_DllUSSecretBase_000001E8(int *);
extern "C" int *sub_DllUSSecretBase_000001F0(int *);

static inline int FindEntry(int *tbl, u16 type) {
  int *e = (int *)*tbl;
  uint i = 0;
  while (i < (uint)tbl[1]) {
    if ((*e != 0) && (*(u16 *)(e + 1) == type)) {
      return *e;
    }
    i = i + 1;
    e = e + 2;
  }
  return 0;
}

static inline void TwinHeld(undefined4 *auStack_38, int kHeld)
{
  auStack_38[0] = kHeld;
}

extern "C" void sub_DllUSSecretBase_00000FF4(u8 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5) {
    u8 *param_1_s = param_1;
    int *iVar1;
    int *piVar4;
    int iVar2;
    undefined4 auStack_38[4];
    int * h1 = param_5;
    auStack_38[2] = 4;
    auStack_38[3] = 0;
    TwinHeld(auStack_38, 2);
    auStack_38[1] = 0;
    iVar1 = sub_DllUSSecretBase_000001C8(0x17c);
    if (iVar1 == 0) {
        piVar4 = (int *)0x0;
    } else {
        piVar4 = sub_DllUSSecretBase_000001E0(iVar1);
    }
    *(int **)(param_1_s + 0x30) = piVar4;
    iVar2 = FindEntry(h1, 0xc);
    (**(code **)(*piVar4 + 0x104))(piVar4,param_3,param_4,iVar2,0,auStack_38);
    int *piVar5 = sub_DllUSSecretBase_000001C8(0x1c,param_2);
    if (piVar5 != 0) {
        piVar5 = sub_DllUSSecretBase_000001E8(piVar5);
    }
    *(int **)(param_1_s + 0x34) = piVar5;
    iVar2 = FindEntry(h1, 0xb);
    int * h14 = piVar5;
    (**(code **)(*h14 + 0xc))(h14,param_3,param_2,iVar2,0);
    u8 * h15 = param_1 + 0x34;
    (**(code **)(**(int **)(param_1_s + 0x30) + 0x108)) (*(int **)(param_1_s + 0x30),param_4,*(undefined4 *)(h15),0,0,0xfffffffe,1);
    u8 * h12 = param_1;
    iVar1 = sub_DllUSSecretBase_000001C8(0x10,param_2);
    if (iVar1 == 0) {
        piVar4 = (int *)0x0;
        *(int **)(h12 + 0x38) = piVar4;
    } else {
        piVar4 = sub_DllUSSecretBase_000001F0(iVar1);
        *(int **)(h12 + 0x38) = piVar4;
    }
    param_5 = piVar4;
    int * h8 = param_5;
    int * h11 = h1;
    (**(code **)(*h8 + 0xc))(h8,param_3,param_4,FindEntry(h11, 0xd),0);
    h12 = param_1;
    (**(code **)(**(int **)(h12 + 0x30) + 0x108)) (*(int **)(h12 + 0x30),param_4,*(undefined4 *)(h12 + 0x38),0,1,0xfffffffe,1);
    u8 * h2 = param_1;
    u8 * h4 = h2;
    u8 * h6 = h4;
    int * h3 = (int *)0x0;
    u8 * h13 = h4;
    (**(int (**)(int *, s32, f32))(**(int **)(h13 + 0x30) + 0xd4))(*(int **)(h13 + 0x30), 1, 0.0f);
    s32 h9 = 0;
    if (*(int **)(h6 + 0x30) == h3) {
        s32 h10;
        s32 h0 = 0;
        h10 = 0;
        sub_DllUSSecretBase_000001B0(0, (s8)h10, (u8)h0);
        return;
    }
    u8 * h7 = h13;
    *(undefined4 *)(h7 + 4) = h9;
    (**(code **)(**(int **)(h13 + 0x30) + 0x40))();
    undefined4 h5 = *(undefined4 *)(h13 + 4);
    (**(code **)(**(int **)(h13 + 0x30) + 0x48)) (*(int **)(h13 + 0x30),h5);
    return;
}
