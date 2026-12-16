//! DllPssCharaMenu:0x00000BA8 sub_DllPssCharaMenu_00000BA8
#include "types.h"
#include "DllPssCharaMenu/Unk_DllPssCharaMenu_vtable_000042BC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssCharaMenu_00000190(...);
extern "C" int sub_DllPssCharaMenu_000001D0(...);
extern "C" int sub_DllPssCharaMenu_00000240(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000248(...);
extern "C" undefined4 sub_DllPssCharaMenu_00000250(...);
extern "C" void sub_DllPssCharaMenu_000022CC(...);
extern "C" void sub_DllPssCharaMenu_00002350(...);
extern "C" void sub_DllPssCharaMenu_00000BA8(Unk_DllPssCharaMenu_vtable_000042BC *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = sub_DllPssCharaMenu_00000240();
  if (iVar1 == 0) {
    sub_DllPssCharaMenu_000022CC(param_1,0x14f);
    param_1->m_8 = 6;
    if (param_1->m_c != 0) {
      sub_DllPssCharaMenu_000001D0(param_1->m_c,0);
      return;
    }
  }
  else if (param_1->m_c != 0) {
    uVar2 = sub_DllPssCharaMenu_00000248(param_1->m_2c);
    uVar3 = sub_DllPssCharaMenu_00000250(param_1->m_2c);
    sub_DllPssCharaMenu_00002350(param_1->m_c,param_1->unk_10,uVar3,uVar2);
    iVar1 = sub_DllPssCharaMenu_00000190(param_1->m_2c);
    if (iVar1 == 0) {
      uVar2 = 0x14d;
    }
    else {
      uVar2 = 0x14e;
    }
    sub_DllPssCharaMenu_000022CC(param_1,uVar2);
    sub_DllPssCharaMenu_000001D0(param_1->m_c,0);
    param_1->m_8 = 5;
  }
  return;
}

