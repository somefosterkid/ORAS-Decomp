//! DllTradelist:0x000040D4 sub_DllTradelist_000040D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllTradelist_000001C0(...);
extern "C" void sub_DllTradelist_0000601C(int param_1);
extern int data_00002734;
extern "C" undefined4 sub_DllTradelist_000040D4(int param_1)
{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = sub_DllTradelist_000001C0(*(undefined4 *)(*(int *)(&data_00002734 + param_1) + 4));
  if ((int)uVar2 < 0) {
    **(undefined2 **)(param_1 + 4) = 6;
    *(undefined1 *)(param_1 + 0x2754) = 1;
    return 4;
  }
  iVar4 = *(int *)(&data_00002734 + param_1);
  cVar1 = *(char *)(iVar4 + uVar2 + 0x10);
  if (((cVar1 == '\0') || ((int)(uVar2 ^ 1) < 0)) || (*(char *)((uVar2 ^ 1) + iVar4 + 0x10) == '\0')
     ) {
    if (((cVar1 == '\0') || ((int)(uVar2 ^ 1) < 0)) ||
       (*(char *)((uVar2 ^ 1) + iVar4 + 0xe) != '\x01')) {
      iVar4 = *(int *)(param_1 + 0x275c) + 1;
      *(int *)(param_1 + 0x275c) = iVar4;
      if (0x1518 < iVar4) { **(undefined2 **)(param_1 + 4) = 6; *(undefined1 *)(param_1 + 0x2754) = 1; return 4; }
      uVar3 = 0x1c;
    }
    else {
      uVar3 = 0x2e;
    }
  }
  else {
    sub_DllTradelist_0000601C(*(undefined4 *)(param_1 + 0x2730));
    uVar3 = 0x1d;
  }
  return uVar3;
}

