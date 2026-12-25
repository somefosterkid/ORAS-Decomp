//! DllTradelist:0x00004AF8 sub_DllTradelist_00004AF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllTradelist_000001C0(int);
extern "C" int sub_DllTradelist_000004E8(...);
extern "C" void sub_DllTradelist_0000601C(int param_1);
extern "C" undefined4 sub_DllTradelist_000065C8(int, int, int);
extern int data_00002734;
extern "C" undefined4 sub_DllTradelist_00004AF8(int param_1)
{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar3_c;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = (int *)(&data_00002734 + param_1);
  uVar3 = sub_DllTradelist_000001C0(*(undefined4 *)(*piVar7 + 4));
  uVar3_c = uVar3;
  if (((((int)uVar3_c < 0) || (cVar1 = *(char *)(*piVar7 + uVar3_c + 0x14), cVar1 == '\0')) ||
      ((int)(uVar3_c ^ 1) < 0)) || (cVar2 = *(char *)((uVar3_c ^ 1) + *piVar7 + 0x14), cVar2 == '\0')) {
    return 0x2c;
  }
  if ((cVar1 == '\x01') && (cVar2 == '\x01')) {
    *(undefined1 *)(param_1 + 0x2754) = 1;
    **(undefined2 **)(param_1 + 4) = 2;
    sub_DllTradelist_000004E8
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x28),*(undefined4 *)(*piVar7 + 0xdc0));
    sub_DllTradelist_000004E8
              (*(undefined4 *)(*(int *)(param_1 + 4) + 0x2c),*(undefined4 *)(*piVar7 + 0xdc4));
    iVar5 = *(int *)(param_1 + 0x2730);
    { int sb0 = iVar5 + 0x10C8; if (*(int *)(sb0 + 0x8) == 0) {
      iVar6 = *(int *)(sb0 + 0x0) + *(int *)(sb0 + 0x4) * 2;
    }
    else {
      iVar6 = *(int *)(sb0 + 0x0) + *(int *)(sb0 + 0x4) * 6;
    }
    *(int *)(*(int *)(param_1 + 4) + 0x30) = *(int *)(sb0 + 0x8); }
    *(int *)(*(int *)(param_1 + 4) + 0x34) = iVar6;
    sub_DllTradelist_0000601C(*(int *)(param_1 + 0x2730));
    return 4;
  }
  if (cVar1 == '\x03') {
    uVar4 = sub_DllTradelist_000065C8(param_1,0x17,1);
    return uVar4;
  }
  if (cVar1 == '\x04' || cVar2 == '\x05') {
    uVar4 = sub_DllTradelist_000065C8(param_1,0x18,1);
    return uVar4;
  }
  if (cVar2 == '\x04' || cVar1 == '\x05') {
    uVar4 = sub_DllTradelist_000065C8(param_1,0x19,1);
    return uVar4;
  }
  uVar4 = sub_DllTradelist_000065C8(param_1,0x16,1);
  return uVar4;
}

