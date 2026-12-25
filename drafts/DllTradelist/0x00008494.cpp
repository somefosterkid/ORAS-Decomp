//@flags: O2
//! DllTradelist:0x00008494 sub_DllTradelist_00008494
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTradelist_000007D8(u8 *);
extern "C" int sub_DllTradelist_00000848(int);
extern "C" undefined4 sub_DllTradelist_00000850(int, int);
extern "C" int sub_DllTradelist_00000858(int, int, int, int, int, int);
extern "C" int sub_DllTradelist_00000860(int, int, int, int, int, int, int);
extern "C" int sub_DllTradelist_00000868(int, int, int, int);
extern "C" int sub_DllTradelist_00000870(int);
//! DllTradelist:0x00008494 sub_DllTradelist_00008494
extern "C" void sub_DllTradelist_00008494(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = (int *)(param_1_c + 0xb6c);
  uVar5 = *(undefined4 *)(*(int *)(param_1_c + 0xb6c) + 0x38);
  sub_DllTradelist_00000848(*(undefined4 *)(param_1_c + 0x10e0));
  uVar1 = sub_DllTradelist_000007D8(param_1_c);
  uVar1 = sub_DllTradelist_00000850(uVar1,0);
  uVar2 = sub_DllTradelist_000007D8(param_1_c);
  uVar2 = sub_DllTradelist_00000850(uVar2,2);
  uVar3 = sub_DllTradelist_000007D8(param_1_c);
  sub_DllTradelist_00000858(uVar5,uVar3,*(undefined4 *)(*piVar4 + 8),0,1,0);
  uVar3 = sub_DllTradelist_000007D8(param_1_c);
  undefined4 a_75 = uVar2;
  sub_DllTradelist_00000860(uVar5,uVar3,*(undefined4 *)(*piVar4 + 8),uVar1,a_75,0,0);
  uVar3 = sub_DllTradelist_000007D8(param_1_c);
  sub_DllTradelist_00000868(uVar5,uVar3,*(undefined4 *)(*piVar4 + 8),0);
  if (*(char *)(param_1_c + 0x134) == '\0') {
    uVar3 = sub_DllTradelist_000007D8(param_1_c);
    sub_DllTradelist_00000858(uVar5,uVar3,*(undefined4 *)(param_1_c + 0xf18),4,1,0);
    uVar3 = sub_DllTradelist_000007D8(param_1_c);
    sub_DllTradelist_00000860(uVar5,uVar3,*(undefined4 *)(param_1_c + 0xf18),uVar1,uVar2,4,0);
    uVar1 = sub_DllTradelist_000007D8(param_1_c);
    sub_DllTradelist_00000868(uVar5,uVar1,*(undefined4 *)(param_1_c + 0xf18),0);
  }
  sub_DllTradelist_00000870(*(undefined4 *)(param_1_c + 0x10e0));
  return;
}

