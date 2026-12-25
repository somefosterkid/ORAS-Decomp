//! 0x00138D54 sub_main_00138D54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00139DA4(...);
extern "C" void sub_main_00166580(...);
extern "C" void sub_main_00166668(...);
extern "C" void sub_main_00138D54(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  if (*(short *)(param_1 + 0x10) != 0) {
    iVar1 = 0;
    while (iVar1 < (int)(uint)*(ushort *)((int)param_1 + 0x42)) {
        sub_main_00166668(param_1[5],*(undefined4 *)(param_1[0x11] + iVar1 * 4));
        iVar1 = iVar1 + 1;
    }
    sub_main_00139DA4(param_1[0x11]);
    *(undefined2 *)((int)param_1 + 0x42) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
    param_1[0x11] = 0;
  }
  uVar2 = 0;
  do {
    if (*(char *)((int)param_1 + uVar2 + 0x18) != '\0') {
      sub_main_00166580(param_1[5],param_1[uVar2 + 8]);
      *(undefined1 *)((int)param_1 + uVar2 + 0x18) = 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5]);
  }
  if (*param_1 != 0) {
    sub_main_00139DA4();
  }
  param_1[5] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}

