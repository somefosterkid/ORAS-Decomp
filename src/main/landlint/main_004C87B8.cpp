//! 0x004C87B8 sub_main_004C87B8
#include "types.h"
#include "main/Unk_sub_main_004C87B8_iVar2.h"
#include "main/Unk_sub_main_004C87B8_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_004C87B8(Unk_sub_main_004C87B8_Arg0 *param_1, undefined2 *param_2, undefined2 *param_3) {
  byte cVar1;
  Unk_sub_main_004C87B8_iVar2 *iVar2;
  undefined2 uVar3;
  
  iVar2 = param_1->m_4;
  cVar1 = iVar2->m_18;
  if (cVar1 == '\0') {
    *param_2 = iVar2->m_C;
    uVar3 = iVar2->m_12;
  }
  else {
    if (cVar1 == '\x01') {
      uVar3 = iVar2->m_E;
    }
    else {
      uVar3 = iVar2->m_10;
    }
    *param_2 = uVar3;
    if (cVar1 != '\x01') {
      *param_3 = iVar2->m_16;
      return;
    }
    uVar3 = iVar2->m_14;
  }
  *param_3 = uVar3;
  return;
}

