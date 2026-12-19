//@flags: fpreg
//! DllHologramMail:0x0000DF30 sub_DllHologramMail_0000DF30
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000F3D4.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllHologramMail_0000DF30(Unk_DllHologramMail_vtable_0000F3D4 *param_1,undefined4 *param_2,undefined4 *param_3 ,uint param_4)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  param_1->m_4 = *(void **)param_2;
  param_1->m_8 = uVar1;
  param_1->m_c = uVar2;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  param_1->m_1c = *param_2;
  param_1->m_20 = uVar1;
  param_1->m_24 = uVar2;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  param_1->m_10 = *param_3;
  param_1->m_14 = uVar1;
  param_1->m_18 = uVar2;
  param_1->m_2c = param_4;
  param_1->m_28 = 0;
  param_1->m_30 = 0;
  return;
}

