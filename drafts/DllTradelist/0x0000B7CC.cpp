//@flags: fpreg
//! DllTradelist:0x0000B7CC sub_DllTradelist_0000B7CC
#include "types.h"
#include "DllTradelist/Unk_DllTradelistVtable_0000DC88.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000370(...);
extern "C" undefined4 sub_DllTradelist_00000790(...);
extern "C" undefined4 * sub_DllTradelist_00000B50(...);
extern "C" int sub_DllTradelist_00000B58(...);
extern "C" undefined4 sub_DllTradelist_00000B60(...);
extern "C" undefined4 * sub_DllTradelist_0000B7CC(Unk_DllTradelistVtable_0000DC88 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)sub_DllTradelist_00000B50();
  *puVar1 = 0xdc88;
  sub_DllTradelist_00000370();
  sub_DllTradelist_00000B58();
  puVar1[10] = param_2_c;
  puVar1[9] = 0;
  uVar2 = sub_DllTradelist_00000790(0x16);
  uVar2 = sub_DllTradelist_00000B60(uVar2,0x11d,0x1d0000,0,0);
  puVar1[8] = uVar2;
  return puVar1;
}

