//@flags: fpreg
//! DllBattle:0x000332C0 sub_DllBattle_000332C0
#include "types.h"
#include "DllBattle/SmallDerived.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBattle_000001C8(...);
extern "C" int sub_DllBattle_000001D0(...);
extern "C" int sub_DllBattle_000003A8(...);
extern "C" int sub_DllBattle_00000460(...);
extern "C" int sub_DllBattle_00000C88(...);
extern "C" undefined4 sub_DllBattle_000332C0(Unk_DllBattle_vtable_000E55D0 *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1->m_a + 0xb8) != 0) {
    sub_DllBattle_00000C88();
  }
  uVar2 = param_1->m_b;
  if (uVar2 != 0) {
    iVar1 = *(int *)(uVar2 + 0x7dc);
    while (0 < iVar1) {
      sub_DllBattle_00000460();
      *(int *)(uVar2 + 0x7dc) = *(int *)(uVar2 + 0x7dc) + -1;
      sub_DllBattle_000003A8(0);
      iVar1 = *(int *)(uVar2 + 0x7dc);
    }
    uVar3 = 0;
    do {
      iVar1 = uVar2 + 0x428 + uVar3 * 4;
      if (*(int *)(iVar1 + 0x84) != 0) {
        _ZdlPv();
        *(undefined4 *)(iVar1 + 0x84) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x18);
    uVar3 = 0;
    do {
      iVar1 = uVar2 + 0x88 + uVar3 * 4;
      if (*(int *)(iVar1 + 0x84) != 0) {
        _ZdlPv();
        *(undefined4 *)(iVar1 + 0x84) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x18);
    iVar1 = sub_DllBattle_000001C8(uVar2 + 0x18);
    _ZdlPv(iVar1 + -0x18);
    param_1->m_b = 0;
  }
  if (param_1->m_34 != 0) {
    sub_DllBattle_000001D0();
    param_1->m_34 = 0;
  }
  if (param_1->m_30 != 0) {
    sub_DllBattle_000001D0();
    param_1->m_30 = 0;
  }
  if (param_1->m_2c != 0) {
    sub_DllBattle_000001D0();
    param_1->m_2c = 0;
  }
  if (param_1->m_28 != 0) {
    sub_DllBattle_000001D0();
    param_1->m_28 = 0;
  }
  return 1;
}

