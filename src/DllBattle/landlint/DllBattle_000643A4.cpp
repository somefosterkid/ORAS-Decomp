//! DllBattle:0x000643A4 sub_DllBattle_000643A4
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_000643A4_Arg0_4.h"
#include "DllBattle/Unk_sub_DllBattle_000643A4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001628(...);
extern "C" int sub_DllBattle_000019D8(...);
extern "C" undefined4 sub_DllBattle_000643A4(Unk_sub_DllBattle_000643A4_Arg0 *param_1, int param_2, int param_3) {
  int iVar1;
  
  param_1->m_cc = (char)param_2;
  iVar1 = (**(code **)((param_1->m_4->m_0 + 108)))(param_1->m_4);
  if ((iVar1 != 0) || (iVar1 = (**(code **)((param_1->m_4->m_0 + 216)))(param_1->m_4), iVar1 != 0)) {
    sub_DllBattle_000019D8(param_1->m_10,0);
    sub_DllBattle_00001628(param_1->m_10,2,0x18);
    return 1;
  }
  if (param_2 != 0) {
    sub_DllBattle_000019D8(param_1->m_10,0);
    sub_DllBattle_00001628(param_1->m_10,1,0x18);
    return 0;
  }
  if (param_3 != 0) {
    sub_DllBattle_000019D8(param_1->m_10,0);
    sub_DllBattle_00001628(param_1->m_10,2,0);
    return 0;
  }
  sub_DllBattle_000019D8(param_1->m_10,0);
  sub_DllBattle_00001628(param_1->m_10,3,0x18);
  return 0;
}

