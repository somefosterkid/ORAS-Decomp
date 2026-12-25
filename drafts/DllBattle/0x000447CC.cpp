//@flags: O2
//! DllBattle:0x000447CC sub_DllBattle_000447CC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_DllBattle_00000898(void);
extern u8 data_DllBattle_00109364[];
extern "C" void sub_DllBattle_000447CC(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
  int iVar1;
  undefined8 uVar2;
  
  if (*(int *)(data_DllBattle_00109364 + 100) != 0x1921U) {
    *(int *)(data_DllBattle_00109364 + 100) = 0x1921U;
  }
  iVar1 = *(int *)(param_1 + 400);
  { int sb0 = iVar1 + 0x718; *(undefined4 *)(sb0 + 0x0) = param_2;
  *(undefined4 *)(sb0 + 0x4) = param_2;
  *(undefined4 *)(iVar1 + 0x730) = param_3;
  *(undefined4 *)(iVar1 + 0x734) = param_3;
  uVar2 = sub_DllBattle_00000898();
  *(undefined8 *)(sb0 + 0x8) = uVar2;
  *(undefined4 *)(sb0 + 0x0) = *(undefined4 *)(sb0 + 0x4);
  uVar2 = sub_DllBattle_00000898();
  *(undefined8 *)(sb0 + 0x10) = uVar2; }
  { int sb9 = iVar1 + 0x730; uVar2 = sub_DllBattle_00000898();
  *(undefined8 *)(sb9 + 0x8) = uVar2;
  *(undefined4 *)(sb9 + 0x0) = *(undefined4 *)(sb9 + 0x4);
  uVar2 = sub_DllBattle_00000898();
  *(undefined8 *)(sb9 + 0x10) = uVar2; }
  return;
}

