//@flags: fpreg
//! DllBattle:0x000D0F48 sub_DllBattle_000D0F48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(...);
extern "C" int sub_DllBattle_00000728(...);
extern code * data_0000072C;
//! DllBattle:0x000D0F48 sub_DllBattle_000D0F48
extern "C" void sub_DllBattle_000D0F48(u8 *param_1, u8 *param_2, undefined4 param_3)
{
  u8 * param_1_l = param_1;
  undefined4 param_3_l = param_3;
  uint uVar2 = param_2[0x19];
  u8 *base1 = param_1_l + 0x428;
  if (0x18 <= uVar2) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  u8 *e1 = base1 + uVar2 * 4;
  if (*(u32 *)(e1 + 0x84) == 0) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  u8 *base2 ;
  base2 = param_1_l + 0x88;
  u32 *puVar5 = *(u32 **)(e1 + 0x84);
  if (0x18 <= uVar2) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  u8 *e2 = base2 + uVar2 * 4;
  if (*(u32 *)(e2 + 0x84) == 0) {
    sub_DllBattle_000003A8(0, 0, 0);
  }
  u32 uVar6 = *(u32 *)(*(u8 **)(param_1_l + 0x38) + 0x40);
  u32 first = *puVar5;
  u32 second = *(*(u32 **)(e2 + 0x84));
  
  u8 *iVar1 = *(u8 **)(param_1_l + 0x10);
  u8 *iVar1b = iVar1 + 4;
  sub_DllBattle_00000728(first, param_3_l, *(u16 *)(iVar1 + 0x1a), uVar6);
  sub_DllBattle_00000728(second, param_3_l, *(u16 *)(iVar1b + 0x16), uVar6);
}
