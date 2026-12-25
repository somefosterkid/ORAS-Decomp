//@flags: fpreg
//! 0x00424CA0 sub_main_00424CA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00424218(...);
extern "C" void sub_main_00572E44(int, undefined4 *, int, int);
extern "C" void sub_main_00424CA0(u8 *param_1,u8 *param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uStack_28[5];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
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
  if ((*(u8 *)(param_2 + 0x10) == '\x03') &&
     (((*(int **)(param_1 + 0x30))[1] - **(int **)(param_1 + 0x30)) + 0xbU < 0x17)) {
    uStack_1c = *(undefined4 *)(param_2 + 0x38);
    uStack_18 = *(undefined4 *)(param_2 + 0x3c);
    uStack_14 = *(undefined4 *)(param_2 + 0x40);
    sub_main_00572E44(*(undefined4 *)(param_1 + 0x30),&uStack_1c, 0, 0);
  }
  uStack_28[0] = *(undefined4 *)(param_2 + 0x38);
  uStack_24 = *(undefined4 *)(param_2 + 0x3c);
  uStack_20 = *(undefined4 *)(param_2 + 0x40);
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_28[0]);
  if (iVar1 != 0) {
    uVar3 = 0;
    do {
      piVar2 = *(int **)(param_1 + uVar3 * 4 + 0x14);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x2c))
                  (piVar2,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x30));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
    return;
  }
  sub_main_00424218(param_1,&uStack_28[0]);
  return;
}

