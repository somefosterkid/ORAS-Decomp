//! DllGts:0x00005D28 sub_DllGts_00005D28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003C4(void);
extern "C" int sub_DllGts_000003D4(int, int, int);
extern "C" int sub_DllGts_000004EC(...);
static undefined4 sub_DllGts_00005D28_body(u8 *param_1, s32 k0) {
  int iVar1;
  
  iVar1 = sub_DllGts_000004EC(**(undefined4 **)(param_1 + 0x10));
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    if (*(int *)(iVar1 + 0x98) != 0) {
      sub_DllGts_000003C4();
      if (*(int **)(iVar1 + 0x98) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x98) + 4))(*(int **)(iVar1 + 0x98));
      }
      *(undefined4 *)(iVar1 + 0x98) = 0;
    }
    **(undefined1 **)(param_1 + 0x14) = 9;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + 2) = k0;
  }
  else if (*(char *)(param_1 + 4) == '\0') {
    return 0x3b;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0x41;
  sub_DllGts_000003D4(2,0,8);
  *(undefined4 *)(param_1 + 0x24) = 1;
  return 2;
}

extern "C" undefined4 sub_DllGts_00005D28(u8 *param_1) {
    return sub_DllGts_00005D28_body(param_1, 2);
}

