//! DllGts:0x00011C78 sub_DllGts_00011C78
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_00000244(void);
extern "C" int sub_DllGts_00000714(int);
extern "C" int sub_DllGts_0000071C(int);
extern "C" int sub_DllGts_00000724(int);
extern "C" uint sub_DllGts_0000CEA0(int param_1);
extern "C" undefined4 sub_DllGts_00011C78(u8 *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x24) + 0xd0);
  if (*(int *)(iVar5 + 4) == 0) {
    sub_DllGts_000001FC(0, 0, 0);
  }
  if (*(char *)(iVar5 + 100) == '\0') {
    sub_DllGts_00000714(*(undefined4 *)(iVar5 + 4));
    sub_DllGts_0000071C(*(undefined4 *)(iVar5 + 4));
    *(undefined1 *)(iVar5 + 100) = 1;
  }
  iVar5 = sub_DllGts_00000724(*(undefined4 *)(iVar5 + 4));
  if (iVar5 != 7) {
    if (iVar5 == 8) {
      iVar5 = *(int *)(param_1 + 0x24);
      piVar2 = *(int **)(iVar5 + 0xd0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))(piVar2);
      }
      *(undefined4 *)(iVar5 + 0xd0) = 0;
      uVar1 = 6;
      *(undefined4 *)(param_1 + 0x1c) = 3;
    }
    else {
      uVar1 = 10;
    }
    return uVar1;
  }
  uVar3 = sub_DllGts_0000CEA0(*(int *)(param_1 + 0x24));
  iVar5 = sub_DllGts_00000244();
  if (iVar5 == 1) {
    uVar4 = 0xb;
  }
  else {
    iVar5 = sub_DllGts_00000244();
    if (iVar5 == 8) {
      uVar4 = 0xf;
    }
    else {
      uVar4 = 0x1b;
    }
  }
  if (uVar4 == uVar3) {
    iVar5 = *(int *)(param_1 + 0x24);
    piVar2 = *(int **)(iVar5 + 0xd0);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x14))(piVar2);
    }
    *(undefined4 *)(iVar5 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 3;
    return 6;
  }
  iVar5 = sub_DllGts_00000244();
  if (iVar5 == 1) {
    iVar5 = 0xb;
  }
  else {
    iVar5 = sub_DllGts_00000244();
    if (iVar5 == 8) {
      iVar5 = 0xf;
    }
    else {
      iVar5 = 0x1b;
    }
  }
  if (iVar5 - 1U != uVar3) {
    if ((int)uVar3 < 0x1a) {
      if (*(short *)(*(int *)(*(int *)(param_1 + 0x24) + 0xd0) + uVar3 * 2 + 0x30) != 0) {
        *(uint *)(*(int *)(param_1 + 0x24) + 0xd8) = uVar3;
        iVar5 = *(int *)(param_1 + 0x24);
        piVar2 = *(int **)(iVar5 + 0xd0);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x14))(piVar2);
        }
        *(undefined4 *)(iVar5 + 0xd0) = 0;
        iVar5 = *(int *)(param_1 + 0x10);
        if (*(uint *)(iVar5 + 500) != uVar3) {
          *(undefined4 *)(iVar5 + 0x1f8) = 0;
          *(undefined4 *)(iVar5 + 0x1fc) = 0;
        }
        *(uint *)(iVar5 + 500) = uVar3;
        iVar5 = sub_DllGts_00000244();
        if (iVar5 == 1) {
          uVar1 = 0xb;
        }
        else {
          uVar1 = 0xd;
        }
        return uVar1;
      }
    }
    else {
      sub_DllGts_000001FC(0, 0, 0);
    }
    return 10;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4458) = 3;
  iVar5 = *(int *)(param_1 + 0x24);
  piVar2 = *(int **)(iVar5 + 0xd0);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2);
  }
  *(undefined4 *)(iVar5 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x15;
  return 6;
}

