//@flags: fpreg
//! 0x00431FF4 sub_main_00431FF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" void sub_main_00139DA4(void);
extern "C" int sub_main_00429C3C(void);
extern "C" int sub_main_00430678(void);
extern u8 data_00617970[];
extern "C" void sub_main_00431FF4(u8 *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  u8 *iVar3;
  
  if ((*(int *)(param_1 + 0x1c) != 0) &&
     ((*(int *)(data_00617970 + 8) == 0 || (sub_main_00429C3C(), *(int *)(param_1 + 0x1c) != 0)))) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))(*(int **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x60);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,0);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    sub_main_00430678();
    _ZdlPv();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    _ZdlPv();
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))(*(int **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  uVar2 = 0;
  do {
    iVar3 = param_1 + uVar2 * 4;
    if (*(int *)(iVar3 + 0x34) != 0) {
      sub_main_00139DA4();
      *(undefined4 *)(iVar3 + 0x34) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  if (*(char *)(param_1 + 4) != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

