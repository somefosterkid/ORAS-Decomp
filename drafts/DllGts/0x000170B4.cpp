//! DllGts:0x000170B4 sub_DllGts_000170B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003CC(int, int);
extern "C" int sub_DllGts_000003D4(int, int, int, int);
extern "C" undefined4 sub_DllGts_000170B4(u8 *param_1)
{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  
  cVar1 = *(char *)(param_1 + 0x3c);
  bVar3 = cVar1 == '\0';
  if (bVar3) {
    cVar1 = *(char *)(param_1 + 4);
  }
  if (bVar3 && cVar1 == '\0') {
    if (*(int *)(param_1 + 0x40) == 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    return uVar2;
  }
  *(undefined4 *)(param_1 + 0x14) = 10;
  sub_DllGts_000003CC(*(undefined4 *)(param_1 + 0x20),0);
  sub_DllGts_000003D4(2,0,8, 0);
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return 2;
}

