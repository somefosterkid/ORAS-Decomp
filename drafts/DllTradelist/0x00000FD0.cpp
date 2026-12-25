//@flags: fpreg
//! DllTradelist:0x00000FD0 sub_DllTradelist_00000FD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllTradelist_0000DB84[];
extern "C" undefined4 sub_DllTradelist_000001E0(...);
extern "C" int sub_DllTradelist_000001E8(...);
extern "C" int sub_DllTradelist_000001F0(...);
extern "C" undefined4 sub_DllTradelist_000001F8(...);
extern "C" undefined4 sub_DllTradelist_00000200(...);
extern "C" int sub_DllTradelist_00000208(...);
extern "C" short sub_DllTradelist_00000210(...);
extern "C" undefined4 * sub_DllTradelist_00000FD0(undefined4 *param_1,u8 *param_2)
{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  *(const void **)&(*param_1) = data_DllTradelist_0000DB84;
  uVar2 = sub_DllTradelist_000001E0(0x1020,*(undefined4 *)(param_2 + 4));
  param_1[0x476] = uVar2;
  param_1[0x477] = 4;
  param_1[0x478] = 0;
  param_1[0x479] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[7] = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x23) = 0;
  param_1[9] = 0;
  param_1[0x372] = 0;
  sub_DllTradelist_000001E8(param_1 + 0x10d,0x788);
  *(undefined1 *)(param_1 + 0x472) = 0;
  param_1[0x479] = 0;
  uVar2 = 0;
  iVar3 = sub_DllTradelist_000001F0(0x10,*(undefined4 *)(param_2 + 4));
  if (iVar3 != 0) {
    uVar2 = sub_DllTradelist_000001F8(iVar3,*(undefined4 *)(param_2 + 4));
  }
  param_1[0x370] = uVar2;
  iVar3 = sub_DllTradelist_000001F0(0x10,*(undefined4 *)(param_2 + 4));
  if (iVar3 != 0) {
    uVar2 = sub_DllTradelist_000001F8(iVar3,*(undefined4 *)(param_2 + 4));
  } else {
    uVar2 = 0;
  }
  param_1[0x371] = uVar2;
  uStack_20 = 2;
  uStack_1c = *(undefined4 *)(param_2 + 4);
  iVar3 = sub_DllTradelist_000001F0(0x468,*(undefined4 *)(param_2 + 4));
  uVar2 = 0;
  if (iVar3 != 0) {
    uVar2 = sub_DllTradelist_00000200(iVar3, &uStack_20);
  }
  param_1[1] = uVar2;
  sub_DllTradelist_00000208();
  *(undefined2 *)(param_1 + 0x475) = 0;
  sVar1 = sub_DllTradelist_00000210(300);
  *(short *)((int)param_1 + 0x11d6) = sVar1 + 1;
  return param_1;
}

