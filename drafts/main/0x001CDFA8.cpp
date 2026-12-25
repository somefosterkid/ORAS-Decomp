//! 0x001CDFA8 sub_main_001CDFA8
#include "types.h"
#include "main/Unk_main_flow_001CA7D8_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CF630(...);
extern "C" undefined4 sub_main_001CDFA8(Unk_main_flow_001CA7D8_A0 *param_1)
{
  int iVar1;
  code *pcVar2;
  code *xo_r1;
  code *xo_r1_00;
  void *pvVar3;
  int iVar4;
  
  if (param_1 != (Unk_main_flow_001CA7D8_A0 *)0x0) {
    pvVar3 = param_1->m_4;
    iVar4 = param_1->m_0;
    if (pvVar3 != (void *)0x0) {
      pcVar2 = *(code **)(*(int *)((int)pvVar3 + 0x10) + 0xc);
      if (!(pcVar2 == (code *)0x0)) {
        (*pcVar2)(param_1);
        pcVar2 = xo_r1;
      } else {
        pcVar2 = (code *)0x0;
        if ((*(uint *)param_1->m_pad0 & 0x20000) != 0) {
          sub_main_001CF630((Unk_main_flow_001CA7D8_A0 *)param_1->m_8,iVar4);
          param_1->m_8 = 0;
          pcVar2 = xo_r1_00;
        }
      }
      iVar1 = *(int *)((int)pvVar3 + 0x14);
      if (iVar1 != 0) {
        pcVar2 = *(code **)(iVar1 + 0xc);
      }
      if (!(iVar1 == 0 || pcVar2 == (code *)0x0)) {
        (*pcVar2)(param_1);
      } else {
        if ((*(uint *)param_1->m_pad0 & 0x10000) != 0) {
          sub_main_001CF630(param_1->m_c,iVar4);
          param_1->m_c = (Unk_main_flow_001CA7D8_A0 *)0x0;
        }
      }
    }
    if ((*(uint *)param_1->m_pad0 & 1) != 0) {
      sub_main_001CF630(param_1,iVar4);
    }
  }
  return 0;
}

