//! 0x00103568 sub_main_00103568
#include "types.h"
#include "main/Unk_main_flow_001034A0_A3.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00301624(Unk_main_flow_001034A0_A3 *);
extern "C" void sub_main_00103568(Unk_main_flow_001034A0_A3 *param_1)
{
  Unk_main_flow_001034A0_A3 *pUVar1;
  
  for (pUVar1 = (Unk_main_flow_001034A0_A3 *)0x6ab5a8; pUVar1 != (Unk_main_flow_001034A0_A3 *)0x0;
      pUVar1 = (Unk_main_flow_001034A0_A3 *)(pUVar1->m_4c & 0xfffffffe)) {
    if ((((pUVar1->m_4c & 1) != 0) && (pUVar1 != param_1)) && ((~pUVar1->m_c & 0x202U) == 0)) {
      sub_main_00301624(pUVar1);
    }
  }
  return;
}

