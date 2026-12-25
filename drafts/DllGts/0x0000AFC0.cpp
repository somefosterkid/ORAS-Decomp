//! DllGts:0x0000AFC0 sub_DllGts_0000AFC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003D4(...);
extern "C" int sub_DllGts_000009C4(...);
extern "C" undefined4 sub_DllGts_0000AFC0(u8 *param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  cVar1 = *(char *)(param_1 + 0x40);
  bVar4 = cVar1 == '\0';
  if (bVar4) {
    cVar1 = *(char *)(param_1 + 4);
  }
  if (bVar4 && cVar1 == '\0') {
    if (*(char *)(param_1 + 0x41) == '\0') {
      uVar2 = 5;
    }
    else {
      *(undefined1 *)(param_1 + 0x41) = 0;
      uVar2 = 6;
    }
    return uVar2;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x654) = 0;
  iVar3 = *(int *)(param_1 + 0x24);
  if (*(int *)(iVar3 + 0x98) != 0) {
    if (*(int *)(iVar3 + 0x9c) == 3) {
      sub_DllGts_000009C4(*(int *)(iVar3 + 0x98),*(undefined4 *)(*(int *)(iVar3 + 0x90) + 0x38));
      *(undefined4 *)(iVar3 + 0x9c) = 4;
    }
    else {
      *(undefined4 *)(iVar3 + 0xa0) = 2;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0xb;
  sub_DllGts_000003D4(2,0,8, 0);
  *(undefined4 *)(param_1 + 0x20) = 1;
  return 3;
}

