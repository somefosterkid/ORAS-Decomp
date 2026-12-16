//! DllUSShrine:0x0000023C sub_DllUSShrine_0000023C
#include "types.h"
#include "DllUSShrine/Shrine.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllUSShrine_00000180(...);
extern "C" int sub_DllUSShrine_00000188(...);
extern "C" int sub_DllUSShrine_00000190(...);
extern "C" int sub_DllUSShrine_00000198(...);
extern "C" void sub_DllUSShrine_0000023C(Unk_DllUSShrine_vtable_00001074 *param_1)
{
  int iVar1;
  ShrineOwned *pSVar2;
  undefined4 uVar3;
  
  iVar1 = sub_DllUSShrine_00000180(param_1->m_param);
  pSVar2 = param_1->m_14;
  uVar3 = *(undefined4 *)(iVar1 + 0x34);
  if (pSVar2 != (ShrineOwned *)0x0) {
    pSVar2->vf4();
    pSVar2 = param_1->m_14;
    if (pSVar2 != (ShrineOwned *)0x0) {
      delete pSVar2;
    }
  }
  pSVar2 = param_1->m_10;
  if (pSVar2 != (ShrineOwned *)0x0) {
    delete pSVar2;
  }
  if (param_1->m_18 != (ShrineOwned *)0x0) {
    sub_DllUSShrine_00000188(uVar3, param_1->m_18);
    sub_DllUSShrine_00000190(uVar3,param_1->m_18);
    pSVar2 = param_1->m_18;
    if (pSVar2 != (ShrineOwned *)0x0) {
      delete pSVar2;
    }
  }
  if (param_1->m_c != (ShrineOwned *)0x0) {
    sub_DllUSShrine_00000198(param_1->m_c);
    _ZdlPv();
    return;
  }
  return;
}

