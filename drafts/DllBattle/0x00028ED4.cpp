//! DllBattle:0x00028ED4 sub_DllBattle_00028ED4
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51CC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_DllBattle_00000898(...);
extern "C" int sub_DllBattle_000008D0(int);
extern "C" int sub_DllBattle_000008D8(...);
extern "C" undefined4 sub_DllBattle_00028ED4(Unk_DllBattle_vtable_000E51CC *param_1)
{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  
  iVar2 = sub_DllBattle_000008D0(0);
  if (iVar2 != 0) {
    uVar5 = sub_DllBattle_00000898();
    uVar4 = param_1->m_dc;
    lVar1 = (ulonglong)((uint)uVar5 - (param_1->m_d8)) * 0x10;
    iVar2 = (int)((ulonglong)lVar1 >> 0x20);
    uVar6 = sub_DllBattle_00000898(iVar2,(int)lVar1, 0);
    iStack_10 = (int)((ulonglong)((uint)uVar6 - param_1->m_f0) * 0x10 >> 0x20) +
                ((int)((ulonglong)uVar6 >> 0x20) -
                (param_1->m_f4 + (uint)((uint)uVar6 < param_1->m_f0))) * 0x10;
    uStack_18 = 4;
    iStack_14 = ((int)((ulonglong)uVar5 >> 0x20) - (uVar4 + ((uint)uVar5 < (param_1->m_d8)))) * 0x10 + iVar2;
    iVar2 = sub_DllBattle_000008D8(param_1->m_100,&uStack_18,0xc);
    if (iVar2 != 0) {
      return 1;
    }
  }
  return 0;
}

