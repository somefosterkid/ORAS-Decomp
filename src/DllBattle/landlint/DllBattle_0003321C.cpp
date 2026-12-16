//! DllBattle:0x0003321C sub_DllBattle_0003321C
#include "types.h"
#include "DllBattle/sub_DllBattle_00014740.h"
#include "DllBattle/sub_DllBattle_00019FE4.h"
#include "DllBattle/sub_DllBattle_0001A2C8.h"
#include "DllBattle/SmallDerived.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;



extern "C" undefined4 sub_DllBattle_0003321C(Unk_DllBattle_vtable_000E55D0 *param_1, s32 af_p1, s32 af_p2, s32 af_p3)
{
  Unk_DllBattle_vtable_000E55D0 *param_1_c = param_1;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_1_c->m_b;
  if (uVar1 == 0) {
    return 1;
  }
  uVar3 = param_1_c->m_c;
  if (uVar3 == 0) {
    iVar2 = sub_DllBattle_00014740(uVar1,&param_1_c->m_d, af_p2, af_p3);
    if (iVar2 != 0) {
      param_1_c->m_c = 1;
      param_1_c->m_d = 0;
    }
  }
  else if (uVar3 == 1) {
    iVar2 = sub_DllBattle_0001A2C8(uVar1,&param_1_c->m_d, af_p2, af_p3);
    if (iVar2 != 0) {
      param_1_c->m_c = 2;
      param_1_c->m_d = 0;
    }
  }
  else if ((uVar3 == 2) && (iVar2 = sub_DllBattle_00019FE4(uVar1,&param_1_c->m_d), iVar2 != 0)) {
    return 1;
  }
  return 0;
}

