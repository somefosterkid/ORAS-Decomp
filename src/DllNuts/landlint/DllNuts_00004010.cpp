//@flags: fpreg
//! DllNuts:0x00004010 sub_DllNuts_00004010
#include "types.h"
#include "DllNuts/Unk_sub_DllNuts_00004010_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_00672DA0[];
extern "C" void sub_DllNuts_00004010(Unk_sub_DllNuts_00004010_Arg0 *param_1) {
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  param_1->m_8 = 0;
  param_1->m_c = 0;
  param_1->m_10 = 0;
  param_1->m_14 = 0;
  param_1->m_18 = 0;
  param_1->m_1c = 0;
  param_1->m_20 = 0;
  param_1->m_24 = 0;
  param_1->m_28 = 0;
  param_1->m_2c = 0;
  param_1->m_30 = 0;
  param_1->m_34 = 0;
  param_1->m_38 = 0;
  param_1->m_3c = 0;
  param_1->m_40 = 0;
  param_1->m_44 = 0;
  param_1->m_48 = 0;
  param_1->m_4c = 0;
  param_1->m_50 = 0;
  puVar1 = data_00672DA0;
  param_1->m_54 = 0;
  param_1->m_58 = 0;
  param_1->m_5c = 0;
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  param_1->m_60 = *puVar1;
  param_1->m_64 = uVar2;
  param_1->m_68 = uVar3;
  param_1->m_6c = 0;
  param_1->m_6d = 0;
  param_1->m_70 = 0;
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  param_1->m_74 = *puVar1;
  param_1->m_78 = uVar2;
  param_1->m_7c = uVar3;
  param_1->m_80 = 0;
  param_1->m_81 = 0;
  param_1->m_84 = 0;
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  param_1->m_88 = *puVar1;
  param_1->m_8c = uVar2;
  param_1->m_90 = uVar3;
  param_1->m_94 = 0;
  param_1->m_95 = 0;
  return;
}

