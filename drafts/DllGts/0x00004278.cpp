//! DllGts:0x00004278 sub_DllGts_00004278
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003D4(int, int, int, int);
extern "C" int sub_DllGts_00000434(int, int, int);
extern "C" undefined4 sub_DllGts_00004278(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1_c + 0x48) + 1;
  *(int *)(param_1_c + 0x48) = iVar2;
  if (iVar2 <= 0x78) {
    if (*(char *)(param_1_c + 4) != '\0') {
      *(undefined4 *)(param_1_c + 0x1c) = 0x41;
      sub_DllGts_000003D4(2,0,8, 0);
      *(undefined4 *)(param_1_c + 0x24) = 1;
      return 2;
    }
    uVar1 = 0x40;
  }
  else {
    **(undefined1 **)(param_1_c + 0x14) = 10;
    *(undefined4 *)(param_1_c + 0x1c) = 0x41;
    sub_DllGts_00000434(*(undefined4 *)(param_1_c + 0x58),0, 0);
    sub_DllGts_000003D4(2,0,8, 0);
    uVar1 = 2;
    *(undefined4 *)(param_1_c + 0x24) = 1;
  }
  return uVar1;
}

