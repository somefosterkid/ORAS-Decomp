//! DllBattle:0x0006A0EC sub_DllBattle_0006A0EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattle_000003E0(int, int);
extern "C" void sub_DllBattle_0007132C(int, int, int);
extern u8 data_0006A270[];
extern "C" void sub_DllBattle_0006A0EC(undefined4 param_1,u8 *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int ua_r4;
  
  if (!((*(uint *)(param_2 + 0x24) & 7) == 0)) {
    iVar3 = 200;
    uVar1 = *(undefined4 *)(ua_r4 + 0xc);
  } else {
    uVar2 = sub_DllBattle_000003E0(*(undefined4 *)(data_0006A270 + 0x54),4);
    uVar1 = *(undefined4 *)(ua_r4 + 0xc);
    iVar3 = (uVar2 & 0xff) + 0xc2;
  }
  sub_DllBattle_0007132C(uVar1,0x69,iVar3);
  return;
}

