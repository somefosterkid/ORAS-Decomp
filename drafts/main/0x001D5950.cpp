//! 0x001D5950 sub_main_001D5950
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_001D59B8[];
extern int data_001D59BC;
extern "C" int sub_main_001D5950(int param_1,int param_2)
{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = param_2 == 0;
  if (param_1 == 0 || bVar3) {
    param_2 = 0;
  }
  iVar2 = param_2;
  if (!(((param_1 != 0 && !bVar3) && param_1 != 1) && (iVar2 = param_1, param_2 != 1))) {
      return iVar2;
  }
    uVar1 = *(int *)(data_001D59B8 + param_1 * 4 + 0x404) +
            *(int *)(data_001D59B8 + param_2 * 4 + 0x404);
    iVar2 = (int)((longlong)(int)uVar1 * (longlong)data_001D59BC + ((ulonglong)uVar1 << 0x20) >>
                 0x20);
    iVar2 = *(int *)(data_001D59B8 + (uVar1 + ((iVar2 >> 7) - (iVar2 >> 0x1f)) * -0xff) * 4 + 4);
  return iVar2;
}

