//@flags: O2
//! 0x0026CE8C sub_main_0026CE8C
#include "types.h"
#include "main/Unk_163EB4.h"
#include "Unk_main_vtable_005D787C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" void sub_main_0026CE8C(Unk_main_vtable_005D787C *param_1,int param_2,uint param_3,uint param_4, undefined4 param_5,int param_6)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint auStack_8[2];
  
  if (param_2 == 0) {
    uVar2 = param_1->m_64;
    uVar3 = param_1->m_60;
    if (uVar3 != uVar2) {
      if (0 < (int)(uVar2 - uVar3) >> 2) {
        for (iVar1 = (int)(uVar2 - uVar3) >> 3; iVar1 != 0; iVar1 = iVar1 + -1) {
        }
      }
      param_1->m_64 = uVar2 - (uVar2 - uVar3 & 0xfffffffc);
      return;
    }
  }
  else if ((param_2 == 3) && (param_6 != 0)) {
    if (param_1->m_6c != (undefined1 *)0x0) {
      *(undefined1 *)param_1->m_6c = 0;
      param_1->m_6c = (void *)0x0;
    }
    if ((Unk_163EB4 *)param_1->m_70 != (Unk_163EB4 *)0x0) {
      auStack_8[0] = param_3;
      auStack_8[1] = param_4;
      sub_main_00163EB4((Unk_163EB4 *)param_1->m_70,(Unk_163EB4 *)auStack_8);
      param_1->m_70 = 0;
    }
  }
  return;
}

