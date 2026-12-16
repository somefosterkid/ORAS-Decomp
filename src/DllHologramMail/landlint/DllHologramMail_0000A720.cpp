//! DllHologramMail:0x0000A720 sub_DllHologramMail_0000A720
#include "types.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A720_iVar4.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A720_Arg0_20.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000A720_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllHologramMail_00000850(...);
extern "C" int sub_DllHologramMail_00000C10(...);
extern "C" int sub_DllHologramMail_00000C18(...);
extern "C" void sub_DllHologramMail_0000A720(Unk_sub_DllHologramMail_0000A720_Arg0 *param_1) {
  byte cVar1;
  int iVar2;
  undefined1 uVar3;
  Unk_sub_DllHologramMail_0000A720_iVar4 *iVar4;
  
  cVar1 = param_1->m_28;
  if (cVar1 == '\x01') {
    iVar4 = param_1->m_20->m_88;
    if ((iVar4->m_bc != 0) && (iVar2 = sub_DllHologramMail_00000C10(), iVar2 == 0)) {
      sub_DllHologramMail_00000850(iVar4->m_bc,1);
      sub_DllHologramMail_00000C18(iVar4->m_bc);
      return;
    }
  }
  else {
    if (cVar1 == '\n') {
      uVar3 = 0xb;
    }
    else {
      if (cVar1 != '\b') {
        return;
      }
      uVar3 = 9;
    }
    param_1->m_28 = uVar3;
  }
  return;
}

