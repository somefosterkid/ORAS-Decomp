//! DllPuzzle:0x0000A824 sub_DllPuzzle_0000A824
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" void *sub_DllPuzzle_000001C8(void* owner);
extern "C" int sub_DllPuzzle_00000260(void* p, s32 id);
extern "C" int sub_DllPuzzle_00000330(undefined1 *, int, int);
extern "C" int sub_DllPuzzle_00000338(undefined1 *, int);
extern "C" void *sub_DllPuzzle_00000340(undefined1 *);
extern "C" int sub_DllPuzzle_00000348(int, int, void *);
extern "C" int sub_DllPuzzle_00000350(undefined1 *);
extern "C" int sub_DllPuzzle_00000470(void *, int);
extern "C" int sub_DllPuzzle_00000478(void* data, s32 count);
extern "C" int sub_DllPuzzle_00000A28(int, int);
extern "C" int sub_DllPuzzle_00000A30(...);
extern "C" int sub_DllPuzzle_00000A38(int);
extern "C" int sub_DllPuzzle_00000A40(void* p);
extern "C" void sub_DllPuzzle_00006668(int);
extern "C" int sub_DllPuzzle_00009870(void);
extern "C" undefined4 sub_DllPuzzle_0000A824(u8 *param_1)
{
  int iVar1;
  void *uVar2;
  undefined4 uVar3;
  undefined1 auStack_e018 [57344];
  
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = 1;
  }
  else if (*(int *)(param_1 + 4) == 1) {
    if (*(int **)(param_1 + 0xcc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xcc) + 4))(*(int **)(param_1 + 0xcc));
    }
    if (*(int **)(param_1 + 0xc4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 4))(*(int **)(param_1 + 0xc4));
    }
    iVar1 = *(int *)(param_1 + 0xd0);
    uVar2 = *(void * *)(*(int *)(iVar1 + 0x34) + 0x1c);
    sub_DllPuzzle_00000470(uVar2,*(undefined4 *)(0x1638U + iVar1));
    sub_DllPuzzle_00000470(uVar2,*(undefined4 *)(0x163CU + iVar1));
    sub_DllPuzzle_00000478(uVar2,*(undefined4 *)(iVar1 + 0x1640));
    sub_DllPuzzle_00006668(iVar1);
    if (*(int **)(iVar1 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x74) + 4))(*(int **)(iVar1 + 0x74));
    }
    *(undefined4 *)(iVar1 + 0x74) = 0;
    sub_DllPuzzle_00000A28(*(undefined4 *)(iVar1 + 0x3c),*(undefined4 *)(iVar1 + 0x40));
    if (*(int **)(iVar1 + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x40) + 4))(*(int **)(iVar1 + 0x40));
      *(undefined4 *)(iVar1 + 0x40) = 0;
    }
    uVar2 = sub_DllPuzzle_000001C8(*(void **)(*(int *)(iVar1 + 0x34) + 0x14));
    sub_DllPuzzle_00000260(uVar2,0x12);
    if (*(int **)(param_1 + 0xd0) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd0) + 4))(*(int **)(param_1 + 0xd0));
    }
    if (*(int **)(param_1 + 0xd4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd4) + 4))(*(int **)(param_1 + 0xd4));
    }
    if (*(int **)(param_1 + 0xd8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xd8) + 4))(*(int **)(param_1 + 0xd8));
    }
    if (*(int **)(param_1 + 0xdc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xdc) + 4))(*(int **)(param_1 + 0xdc));
    }
    iVar1 = *(int *)(param_1 + 200);
    sub_DllPuzzle_00000A30(*(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xe8));
    sub_DllPuzzle_00000A38(*(undefined4 *)(iVar1 + 0x10));
    if (*(int **)(iVar1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x10) + 4))(*(int **)(iVar1 + 0x10));
    }
    sub_DllPuzzle_00000330(auStack_e018,0,1);
    sub_DllPuzzle_00000338(auStack_e018,*(undefined2 *)(iVar1 + 0x2a));
    uVar3 = *(undefined4 *)(*(int *)(*(int *)(iVar1 + 8) + 0x14) + 0x2c);
    uVar2 = sub_DllPuzzle_00000340(auStack_e018);
    sub_DllPuzzle_00000348(uVar3,*(undefined2 *)(iVar1 + 0x2a),uVar2);
    sub_DllPuzzle_00000350(auStack_e018);
    if (*(int **)(param_1 + 200) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 200) + 4))(*(int **)(param_1 + 200));
    }
    if (*(int *)(param_1 + 0xc0) != 0) {
      sub_DllPuzzle_00009870();
      _ZdlPv();
    }
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 4))(*(int **)(param_1 + 0x38));
    }
    *(undefined4 *)(*(int *)(param_1 + 0x34) + 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x34) + 0xc) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x34) + 8) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x10) = 0;
    if (*(int **)(param_1 + 0x34) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x34) + 4))(*(int **)(param_1 + 0x34));
    }
    { undefined4 *at_7 = (undefined4 *)(param_1 + 0x34); *at_7 = 0; }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 4))(*(int **)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x30) + 4))(*(int **)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    sub_DllPuzzle_00000A40(*(void **)(param_1 + 0x24));
    sub_DllPuzzle_00000A40(*(void **)(param_1 + 0x28));
    iVar1 = *(int *)(param_1 + 0x40);
    *(undefined1 *)(iVar1 + 0x1fc) = 0;
    *(undefined1 *)(iVar1 + 0x1fe) = 0;
    return 1;
  }
  return 0;
}

