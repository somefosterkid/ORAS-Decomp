//! DllBattle:0x000CDF14 sub_DllBattle_000CDF14
#include "types.h"
#include "DllBattle/sub_DllBattle_00000838.h"
#include "DllBattle/sub_DllBattle_00050DC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/Unk_sub_DllBattle_000CDF14_Arg3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000CDF14(undefined4 param_1, undefined4 param_2, int param_3, Unk_sub_DllBattle_000CDF14_Arg3 *param_4)
{
  undefined2 uVar1;
  int iVar2;
  
  iVar2 = sub_DllBattle_00071668(3);
  if ((iVar2 == param_3) && (param_4->m_c != 0)) {
    uVar1 = sub_DllBattle_00071668(0x12);
    iVar2 = sub_DllBattle_00000838(uVar1);
    if (iVar2 == 1) {
      sub_DllBattle_00050DC0(0x36,0x800);
      return;
    }
  }
  return;
}

