//! DllGts:0x0000BCE4 sub_DllGts_0000BCE4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003CC(...);
extern "C" int sub_DllGts_000003D4(...);
extern "C" undefined4 sub_DllGts_0000BCE4(u8 *param_1)
{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  
  cVar1 = *(char *)(param_1 + 0x40);
  bVar3 = cVar1 == '\0';
  if (bVar3) {
    cVar1 = *(char *)(param_1 + 4);
  }
  if (bVar3 && cVar1 == '\0') {
    if (*(char *)(param_1 + 0x41) == '\0') {
      uVar2 = 3;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x41) = 0;
    }
    return uVar2;
  }
  sub_DllGts_000003CC(*(undefined4 *)(param_1 + 0x24),0);
  *(undefined4 *)(param_1 + 0x18) = 0x1d;
  sub_DllGts_000003D4(2,0,8, 0);
  *(undefined4 *)(param_1 + 0x20) = 1;
  return 2;
}

