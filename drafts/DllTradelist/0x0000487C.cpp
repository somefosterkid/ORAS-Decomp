//@flags: O1
//! DllTradelist:0x0000487C sub_DllTradelist_0000487C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllTradelist_000001C0(...);
extern "C" void sub_DllTradelist_0000601C(int param_1);
extern int data_00002734;
extern "C" undefined4 sub_DllTradelist_0000487C(int param_1)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  uVar2 = sub_DllTradelist_000001C0(*(undefined4 *)(*(int *)(&data_00002734 + param_1) + 4));
  puVar4 = (undefined1 *)(param_1 + 0x2754);
  if ((int)uVar2 < 0) {
    **(undefined2 **)(param_1 + 4) = 6;
    *puVar4 = 1;
    return 4;
  }
  iVar3 = *(int *)(&data_00002734 + param_1);
  cVar1 = *(char *)(iVar3 + uVar2 + 0xe);
  if (((cVar1 == '\x01') && (-1 < (int)(uVar2 ^ 1))) &&
     (*(char *)((uVar2 ^ 1) + iVar3 + 0xe) == '\x01')) {
    sub_DllTradelist_0000601C(*(undefined4 *)(param_1 + 0x2730));
    *puVar4 = 1;
    **(undefined2 **)(param_1 + 4) = 0;
  }
  else {
    if (((cVar1 == '\x01') && (-1 < (int)(uVar2 ^ 1))) &&
       (*(char *)((uVar2 ^ 1) + iVar3 + 0x10) != '\0')) {
      return 0x2e;
    }
    { int sb0 = param_1 + 0x275C; iVar3 = *(int *)(sb0 + 0x0) + 1;
    *(int *)(sb0 + 0x0) = iVar3; }
    if (iVar3 < 0x385) {
      return 0x25;
    }
    **(undefined2 **)(param_1 + 4) = 6;
    *puVar4 = 1;
  }
  return 4;
}

