//@flags: O2
//! DllBattle:0x000C80F4 sub_DllBattle_000C80F4
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000C80F4_Arg3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "DllBattle/sub_DllBattle_0006B618.h"
#include "DllBattle/sub_DllBattle_00071668.h"
extern "C" uint sub_DllBattle_000C80F4(uint param_1, uint param_2, uint param_3, Unk_sub_DllBattle_000C80F4_Arg3 *param_4)
{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar1 = sub_DllBattle_00071668(0x12);
  uVar2 = uVar1 & 0xffff;
  param_4->m_0 = 0;
  if ((uVar2 == 0x99 || uVar2 == 0x78) &&
     (uVar1 = sub_DllBattle_00071668(0x23), (uVar1 & 0xff) == 0)) {
    uVar3 = sub_DllBattle_0006B618(0x23,0x13);
    uVar1 = (uint)uVar3;
    param_4->m_0 = uVar1;
    param_4->m_4 = uVar2;
  }
  return uVar1;
}

