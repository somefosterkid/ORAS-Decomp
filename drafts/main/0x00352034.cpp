//! 0x00352034 sub_main_00352034
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00139404(...);
extern "C" int sub_main_003560F0(...);
extern "C" int sub_main_00372174(...);
extern "C" undefined4 sub_main_00352034(u8 *param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x6c) != 0) {
    iVar1 = sub_main_003560F0();
    if (iVar1 != 0) {
      return 0;
    }
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 4))(*(int **)(param_1 + 0x6c));
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    sub_main_00139404(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
    if (*(char *)(param_1 + 0x19) != '\0') {
      sub_main_00372174(*(byte **)(param_1 + 0x10),*(uint *)(param_1 + 0x5c));
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 4))(*(int **)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
  }
  return 1;
}

