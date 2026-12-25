//! 0x0028E400 sub_main_0028E400
#include "types.h"
#include "main/Unk_main_flow_0028E214_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00203AA0(int *param_1);
static uint sub_main_0028E400_body(Unk_main_flow_0028E214_A0 *param_1, u8 k0) {
  uint uVar1;
  bool bVar2;
  uint uStack_18;
  uint uStack_14;
  
  sub_main_00203AA0((int *)&uStack_18);
  if (param_1->m_2c <= uStack_14 && (uint)(uStack_18 <= param_1->m_28) <= param_1->m_2c - uStack_14)
  {
    sub_main_00203AA0((int *)&uStack_18);
    param_1->m_34 = uStack_14 + (0xffff5037 < uStack_18);
    param_1->m_30 = uStack_18 + 45000;
  }
  uVar1 = (uint)param_1->m_38;
  if (uVar1 == 1) {
    uVar1 = param_1->m_44 + 1 >> 1;
    if (param_1->m_3c < (int)uVar1) {
      if ((int)uVar1 <= param_1->m_40) {
LAB_0028e2d4:
        param_1->m_38 = 3;
        return uVar1;
      }
      sub_main_00203AA0((int *)&uStack_18);
      uVar1 = param_1->m_2c;
      bVar2 = uStack_18 <= param_1->m_28;
      if (uStack_14 < uVar1 || uVar1 - uStack_14 < (uint)bVar2) {
        return uVar1 - (uStack_14 + !bVar2);
      }
      uVar1 = param_1->m_3c;
      if ((int)uVar1 < param_1->m_40) goto LAB_0028e2d4;
    }
    param_1->m_38 = k0;
  }
  return uVar1;
}

extern "C" uint sub_main_0028E400(Unk_main_flow_0028E214_A0 *param_1) {
    return sub_main_0028E400_body(param_1, 2);
}

