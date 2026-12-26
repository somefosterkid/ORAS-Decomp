//! DllSequence:0x0000DF70 sub_DllSequence_0000DF70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_00000248(...);
extern "C" int sub_DllSequence_00000438(int, int, int, int, int, bool);
extern "C" undefined4 sub_DllSequence_00000440(int, int, int, int, int, int);
extern "C" int sub_DllSequence_00000928(int, int);
extern "C" int *sub_DllSequence_00000930(void);
extern "C" int sub_DllSequence_00000938(...);
extern "C" int sub_DllSequence_00000940(...);
extern "C" int sub_DllSequence_00000948(int, float);
extern "C" float sub_DllSequence_00000950(int);
static void sub_DllSequence_0000DF70_body(u8 *param_1, u8 k0) {
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 auStack_20[3];
  
  iVar1 = sub_DllSequence_00000248(0x40,**(undefined4 **)(param_1 + 0xc));
  uVar2 = (iVar1 != 0) ? sub_DllSequence_00000440(iVar1,0,0,0,k0,0) : 0;
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  sub_DllSequence_00000438
            (uVar2,*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),*(undefined4 *)(param_1 + 0x44),0,0,
             true);
  auStack_20[0] = 0;
  auStack_20[1] = 0;
  auStack_20[2] = 0;
  iVar1 = sub_DllSequence_00000928(*(undefined4 *)(param_1 + 0x3c),0);
  if (0 < iVar1) {
    *(undefined1 *)(param_1 + 0x38) = k0;
    auStack_20[0] = k0;
    iVar1 = sub_DllSequence_00000248(0xb0,**(undefined4 **)(param_1 + 0xc));
    if (iVar1 != 0) {
      piVar3 = (int *)sub_DllSequence_00000930();
    } else {
      piVar3 = (int *)0x0;
    }
    *(int **)(param_1 + 0x40) = piVar3;
        (**(code **)(*piVar3 + 0x2c)) (piVar3,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4), *(undefined4 *)(*(int *)(param_1 + 0xc) + 8),*(undefined4 *)(param_1 + 0x3c),auStack_20, 0);
    uVar2 = sub_DllSequence_00000928(*(undefined4 *)(param_1 + 0x3c),0);
    iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 0x94);
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar4 != 0) {
      iVar1 = iVar4;
    }
    undefined4 a_97 = uVar2;
        sub_DllSequence_00000938 (iVar1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),*(undefined4 *)(param_1 + 0x3c),0, a_97);
    iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 0x94);
    iVar1 = *(int *)(param_1 + 0x40);
    if (iVar4 != 0) {
      iVar1 = iVar4;
    }
    sub_DllSequence_00000940(iVar1,*(int *)(param_1 + 0x34) != 0);
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x80) != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 0x94);
      iVar1 = *(int *)(param_1 + 0x40);
      if (iVar4 != 0) {
        iVar1 = iVar4;
      }
      sub_DllSequence_00000948(iVar1, 0.0f);
      if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x20)) {
        iVar1 = *(int *)(param_1 + 0x40);
        iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 0x94);
        if (iVar4 != 0) {
          iVar1 = iVar4;
        }
        float fRes = sub_DllSequence_00000950(iVar1);
        *(int *)(param_1 + 0x20) = (int)fRes + *(int *)(param_1 + 0x1c);
      }
    }
    return;
  }
  *(u8 *)(param_1 + 0x38) = 0;
  auStack_20[0] = 0;
  iVar1 = sub_DllSequence_00000248(0xb0,**(undefined4 **)(param_1 + 0xc));
  if (iVar1 != 0) {
    piVar3 = (int *)sub_DllSequence_00000930();
  } else {
    piVar3 = (int *)0x0;
  }
  *(int **)(param_1 + 0x40) = piVar3;
    u8 *param_1_s = param_1;
  (**(code **)(*piVar3 + 0x2c)) (piVar3,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4), *(undefined4 *)(*(int *)(param_1 + 0xc) + 8),*(undefined4 *)(param_1_s + 0x3c),auStack_20, 0);
  return;
}

extern "C" void sub_DllSequence_0000DF70(u8 *param_1) {
    sub_DllSequence_0000DF70_body(param_1, 1);
}
