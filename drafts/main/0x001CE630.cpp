//! 0x001CE630 sub_main_001CE630
#include "types.h"
#include "main/Unk_main_flow_001CA7D8_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CF630(...);
extern "C" void sub_main_001CE630(Unk_main_flow_001CA7D8_A0 *param_1)
{
  Unk_main_flow_001CA7D8_A0 *pUVar1;
  Unk_main_flow_001CA7D8_A0 *xo_r0;
  Unk_main_flow_001CA7D8_A0 *pUVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (Unk_main_flow_001CA7D8_A0 *)0x0) {
    return;
  }
  iVar3 = param_1->m_0;
  pUVar1 = (Unk_main_flow_001CA7D8_A0 *)(param_1->m_4);
  iVar4 = param_1->m_8;
  pUVar2 = (Unk_main_flow_001CA7D8_A0 *)0x0;
  if (pUVar1 != (Unk_main_flow_001CA7D8_A0 *)0x0) {
    param_1->m_4 = (void *)0x0;
    sub_main_001CE630(pUVar1);
    pUVar2 = xo_r0;
  }
  if (iVar3 != 0) {
    pUVar2 = param_1->m_c;
  }
  if (iVar3 != 0 && pUVar2 != (Unk_main_flow_001CA7D8_A0 *)0x0) {
    if (*(code **)(iVar3 + 4) != (code *)0x0) {
      (**(code **)(iVar3 + 4))(param_1);
    }
    sub_main_001CF630(param_1->m_c,iVar4);
  }
  if ((param_1->m_10 & 1U) == 0) {
    return;
  }
  sub_main_001CF630(param_1,iVar4);
  return;
}

