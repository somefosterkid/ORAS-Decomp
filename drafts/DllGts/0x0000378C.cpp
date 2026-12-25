//@flags: fpreg
//! DllGts:0x0000378C sub_DllGts_0000378C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_00000334(...);
extern "C" int sub_DllGts_0000033C(...);
extern "C" undefined4 sub_DllGts_0000378C(u8 *param_1)
{
  char cVar1;
  int iVar2;
  s16 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 0xc);
  cVar1 = *(char *)(iVar2 + 2);
  uVar6 = *(undefined4 *)(iVar2 + 0x18);
  uVar7 = *(undefined4 *)(iVar2 + 0x1c);
  if (cVar1 == '\x01') {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x20);
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28);
    *(undefined1 *)(param_1 + 0x38) = 2;
    *(undefined4 *)(param_1 + 0x3c) = uVar7;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = uVar6;
  }
  else if (cVar1 == '\x02') {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x20);
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28);
    *(undefined1 *)(param_1 + 0x38) = 3;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = uVar6;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = uVar7;
  }
  else if (cVar1 == '\x03') {
    uVar5 = *(undefined4 *)(iVar2 + 0x1f0);
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x20);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28);
    *(undefined1 *)(param_1 + 0x38) = 4;
    *(undefined4 *)(param_1 + 0x3c) = uVar7;
    *(undefined4 *)(param_1 + 0x40) = uVar6;
    *(undefined4 *)(param_1 + 0x54) = uVar3;
    *(undefined4 *)(param_1 + 0x44) = uVar4;
    *(undefined4 *)(param_1 + 0x48) = uVar5;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else if (cVar1 == '\x04') {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x20);
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28);
    *(undefined1 *)(param_1 + 0x38) = 5;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = uVar6;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x44) = uVar5;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = uVar7;
  }
  else {
    sub_DllGts_000001FC(0, 0, 0);
  }
  sub_DllGts_00000334(0x10002);
  sub_DllGts_0000033C(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),param_1 + 0x38, 0, 0);
  *(undefined1 *)(param_1 + 5) = 1;
  return 3;
}

