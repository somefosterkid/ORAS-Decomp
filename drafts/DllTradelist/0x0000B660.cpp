//! DllTradelist:0x0000B660 sub_DllTradelist_0000B660
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00005574(...);
extern "C" undefined4 sub_DllTradelist_0000B660(u8 *param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = sub_DllTradelist_00005574();
    if (iVar1 != 0) {
      return 0;
    }
    if (*(int **)(param_1 + 0x24) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))(*(int **)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  return 1;
}

