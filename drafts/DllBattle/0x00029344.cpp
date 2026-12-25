//@flags: fpreg
//! DllBattle:0x00029344 sub_DllBattle_00029344
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51CC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000248(...);
extern "C" int sub_DllBattle_000006E8(...);
extern "C" int sub_DllBattle_000008D8(...);
extern "C" int sub_DllBattle_000008F8(...);
extern "C" int sub_DllBattle_00000900(...);
extern "C" void sub_DllBattle_00028B94(...);
extern "C" void sub_DllBattle_00028CD4(...);
extern "C" int sub_DllBattle_00028ED4(...);
extern "C" int sub_DllBattle_00029344(Unk_DllBattle_vtable_000E51CC *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iVar3;
  
  iVar2 = 0;
  if ((param_1->m_100 != (Unk_DllBattle_vtable_000E51CC_Poly *)0x0) &&
     (iVar1 = sub_DllBattle_000006E8(0), iVar2 = 0, iVar1 != 0)) {
    sub_DllBattle_00028CD4(param_1);
    if (param_1->m_114 != 0) {
      param_1->m_114 = 0;
      iVar2 = sub_DllBattle_000008F8(param_1->m_100, 0, 0);
      if (*(int *)(param_1->unk_FA + iVar2 * 4 + 10) == 2) {
        param_1->m_11d = 0;
        param_1->m_11c = 1;
        iVar2 = sub_DllBattle_000008F8(param_1->m_100, 0, 0);
        *(undefined4 *)(param_1->unk_FA + iVar2 * 4 + 10) = 0;
        param_1->m_10c = 0;
      }
    }
    iVar2 = sub_DllBattle_00000900(param_1->m_fc,8,0);
    if (((iVar2 != 0) && (iVar2 = sub_DllBattle_00000248(param_1->m_fc,0x20,1), iVar2 != 0)) &&
       (iVar2 = sub_DllBattle_000008F8(param_1->m_100, 0, 0),
       *(int *)(param_1->unk_FA + iVar2 * 4 + 10) == 0)) {
      param_1->m_11c = 0;
      param_1->m_11d = 1;
      iVar2 = sub_DllBattle_000008F8(param_1->m_100, 0, 0);
      *(undefined4 *)(param_1->unk_FA + iVar2 * 4 + 10) = 2;
    }
    if (param_1->m_11c != 0) {
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_18 = 0;
      iVar2 = sub_DllBattle_000008D8(param_1->m_100,&uStack_20,0xc);
      if (iVar2 != 0) {
        param_1->m_11c = 0;
      }
    }
    if (param_1->m_11d != 0) {
      uStack_20 = 2;
      uStack_1c = 0;
      uStack_18 = 0;
      iVar2 = sub_DllBattle_000008D8(param_1->m_100,&uStack_20,0xc);
      if (iVar2 != 0) {
        param_1->m_11d = 0;
      }
    }
    uVar3 = param_1->m_104;
    bVar4 = uVar3 == 0;
    if (bVar4) {
      uVar3 = param_1->m_108;
    }
    if (bVar4 && uVar3 == 0) {
      sub_DllBattle_00028B94(param_1);
    }
    if (((param_1->m_10c != 3) && (param_1->m_104 == 2)) &&
       ((param_1->m_108 == 2 && (iVar2 = sub_DllBattle_00028ED4(param_1), iVar2 != 0)))) {
      param_1->m_10c = 3;
    }
    iVar2 = (int)(char)param_1->m_11f;
  }
  return iVar3;
}

