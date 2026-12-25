//! 0x00294CD0 sub_main_00294CD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(u8 *, int);
extern "C" void sub_main_0017E9BC(u8 *);
extern "C" void sub_main_0017EA10(u8 *);
extern "C" void sub_main_00264E6C(u8 *, int *);
extern "C" int sub_main_002A3E8C(...);
extern "C" undefined4 sub_main_00294CD0(u8 *param_1)
{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  u8 *iVar4;
  undefined4 xo_r1;
  int *piVar5;
  u8 *iVar6;
  uint uVar7;
  uint uVar8;
  
  if (*(char *)(param_1 + 0x1d8) == '\x01') {
    uVar8 = 1;
    uVar7 = 0;
    iVar6 = param_1 + 0x224;
    do {
      sub_main_0017E9BC(iVar6);
      piVar5 = (int *)0x0;
      if (*(int *)(param_1 + 500) == 0) {
LAB_00294bc4:
        bVar2 = 1;
      }
      else {
        piVar5 = *(int **)(*(int *)(param_1 + 0x1e0) + *(int *)(param_1 + 0x1f0) * 4);
        iVar4 = (u8 *)(*(int *)(param_1 + 0x1f0) + 1);
        *(u8 * *)(param_1 + 0x1f0) = iVar4;
        sub_main_0015EC24(iVar4,*(undefined4 *)(param_1 + 0x1f8));
        iVar4 = (u8 *)(*(int *)(param_1 + 500) + -1);
        *(u8 * *)(param_1 + 500) = iVar4;
        bVar2 = 0;
        *(undefined4 *)(param_1 + 0x1f0) = xo_r1;
        if (iVar4 == 0) goto LAB_00294bc4;
      }
      *(byte *)(param_1 + 0x1d8) = bVar2 ^ 1;
      *(bool *)(param_1 + 0x1d9) = *(int *)(param_1 + 500) == *(int *)(param_1 + 0x1f8);
      sub_main_0017EA10(iVar6);
      iVar4 = iVar6;
      if (piVar5 != (int *)0x0) {
        iVar4 = *(u8 * *)piVar5;
      }
      if (piVar5 == (int *)0x0 || iVar4 == 0) break;
      if ((*(byte *)(iVar4 + 0x1c) & 2) == 0) {
        cVar1 = *(char *)(iVar4 + 0x1d);
        if (cVar1 != '\0') {
          (**(code **)(**(int **)(param_1 + 0x3c) + 0x28))(*(int **)(param_1 + 0x3c),cVar1);
        }
        *(u8 * *)(*(int *)(param_1 + 0x21c) + 0x38) = iVar4;
        iVar4 = (u8 *)(sub_main_002A3E8C(param_1,*(int *)(iVar4 + 0x18) + *(int *)(iVar4 + 0xc),
                                  *(undefined4 *)(iVar4 + 0x10),piVar5 + 1,
                                  *(undefined4 *)(param_1 + 0x21c)));
        if (cVar1 != '\0') {
          (**(code **)(**(int **)(param_1 + 0x3c) + 0x28))(*(int **)(param_1 + 0x3c),0x40);
        }
        sub_main_00264E6C(param_1 + 0x1d8,piVar5);
        if (iVar4 != 0) break;
      }
      else {
        sub_main_00264E6C(param_1 + 0x1d8,piVar5);
        uVar8 = uVar8 + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

