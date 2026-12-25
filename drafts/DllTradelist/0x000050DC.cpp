//@flags: fpreg
//! DllTradelist:0x000050DC sub_DllTradelist_000050DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000458(...);
extern "C" int sub_DllTradelist_00000460(...);
//! DllTradelist:0x000050DC sub_DllTradelist_000050DC
extern "C" void sub_DllTradelist_000050DC(u8 *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  do {
    uVar1 = 0;
    do {
      uVar2 = uVar1 + 1;
      *(undefined1 *)(param_1 + uVar3 * 300 + uVar1 * 10 + 0x20) = 1;
      iVar4 = *(int *)(param_1 + 0x2730);
      uint uVar3_t94 ;
      uVar3_t94 = uVar3;
      *(undefined1 *)(*(int *)(iVar4 + 0xd8) + uVar3_t94 * 300 + uVar1 * 10 + 8) = 1;
      *(undefined1 *)(*(int *)(iVar4 + 0xd8) + uVar3 * 300 + uVar1 * 10 + 7) = 1;
      uVar1 = uVar2;
    } while (uVar2 < 0x1e);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x20);
  uVar3 = 0;
  iVar4 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
  if (iVar4 != -1) {
    do {
      uint a_30 = uVar3;
      sub_DllTradelist_00000460(*(undefined4 *)(*(int *)(param_1 + 0x2730) + 0xb58),a_30,0);
      uVar3  += 1;
      iVar4 = sub_DllTradelist_00000458(*(undefined4 *)(*(int *)(param_1 + 4) + 0xc));
    } while (uVar3 < iVar4 + 1U);
  }
  return;
}

