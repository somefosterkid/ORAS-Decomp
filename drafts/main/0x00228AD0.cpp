//@flags: O1
//! 0x00228AD0 sub_main_00228AD0
#include "types.h"
#include "Unk_StructorLayouts.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int, int, int);
extern "C" void sub_main_0017EA10(int, int);
extern "C" undefined4 sub_main_0024DA38(...);
extern "C" undefined4 sub_main_00228AD0(int param_1)
{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = param_1 + 4;
  sub_main_0017E9BC(iVar4, 0, 0);
  if (*(char *)(param_1 + 0x34) != '\0') {
    sub_main_0017EA10(iVar4, 0);
    return 0;
  }
  *(undefined1 *)(param_1 + 0x34) = 1;
  sub_main_0017EA10(iVar4, 0);
  uVar3 = *(uint *)(param_1 + 0x38);
  uVar5 = 0;
  uVar1 = *(int *)(param_1 + 0x3c) - uVar3;
  if ((int)uVar1 >> 2 != 0) {
    do {
      sub_main_0024DA38(*(Unk_main_vtable_005DAC58 **)(*(int *)(param_1 + 0x38) + uVar5 * 4),-1, 0, 0);
      piVar2 = *(int **)(*(int *)(param_1 + 0x38) + uVar5 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(piVar2);
      }
      uVar5 = uVar5 + 1;
      uVar3 = *(uint *)(param_1 + 0x38);
      uVar1 = *(int *)(param_1 + 0x3c) - uVar3;
    } while (uVar5 < (uint)((int)uVar1 >> 2));
  }
  uVar5 = *(uint *)(param_1 + 0x3c);
  if (uVar3 != uVar5) {
    if (uVar3 < uVar5) {
      uVar1 = uVar5 - uVar3;
    }
    if (uVar3 < uVar5) {
      uVar1 = uVar1 << 0x1d;
    }
    if (uVar3 < uVar5) {
      uVar1 = uVar1 >> 0x1f;
    }
    else {
      uVar1 = 0;
    }
    iVar4 = uVar1 + 1;
    if (iVar4 < ((int)(uVar5 - uVar3) >> 2) + 1) {
      do {
        iVar4 = iVar4 + 2;
      } while (iVar4 < ((int)(uVar5 - uVar3) >> 2) + 1);
    }
    *(uint *)(param_1 + 0x3c) = uVar5 - (uVar5 - uVar3 & 0xfffffffc);
  }
  sub_main_0017E9BC(param_1 + 4, 0, 0);
  *(undefined1 *)(param_1 + 0x34) = 2;
  sub_main_0017EA10(param_1 + 4, 0);
  return 1;
}

