//! 0x00424B48 sub_main_00424B48
// fuzzy twin of 0x00424A80 sub_main_00424A80 (tools/g6/fuzzytwin.py, similarity 0.980)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00424218(...);
extern "C" void sub_main_00424B48(s32 unused2, s32 unused1, s32 unused, u8 *param_1, u8 *param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uStack_18[4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (*(char *)(param_2 + 0x10) == '\x04') {
    uVar3 = 0;
    do {
      piVar2 = *(int **)(param_1 + uVar3 * 4 + 0x14);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x34))(piVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    return;
  }
  uStack_10 = *(undefined4 *)(param_2 + 0x40);
  uStack_18[0] = *(undefined4 *)(param_2 + 0x38);
  uStack_14 = *(undefined4 *)(param_2 + 0x3c);
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_18[0]);
  if (iVar1 == 0) {
    sub_main_00424218(unused2,&uStack_18[0]);
    return;
  }
  uVar3 = 0;
  do {
    piVar2 = *(int **)(param_1 + uVar3 * 4 + 0x14);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))
                (piVar2,*(code **)(*piVar2 + 4),*(undefined4 *)(param_1 + 0x28),
                 *(undefined4 *)(param_1 + 0x2c));
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}