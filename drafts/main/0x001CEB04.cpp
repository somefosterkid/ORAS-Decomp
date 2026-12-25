//! 0x001CEB04 sub_main_001CEB04
#include "types.h"
#include "main/Unk_main_flow_001CA7D8_A0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CF648(Unk_main_flow_001CA7D8_A0 *, int, int, int);
extern "C" int sub_main_001CEB04(undefined4 *param_1,int *param_2,int param_3)
{
  Unk_main_flow_001CA7D8_A0 *pUVar1;
  Unk_main_flow_001CA7D8_A0 *pUVar2;
  int iVar3;
  int iVar4;
  Unk_main_flow_001CA7D8_A0 *pUVar5;
  Unk_main_flow_001CA7D8_A0 *pUVar6;
  Unk_main_flow_001CA7D8_A0 *pUVar7;
  code *xo_r12;
  code *pcVar8;
  code *xo_r12_00;
  code *xo_r12_01;
  Unk_main_flow_001CA7D8_A0 *apUStack_38 [2];
  undefined4 *puStack_30;
  int *piStack_2c;
  int iStack_28;
  
  pUVar5 = (Unk_main_flow_001CA7D8_A0 *)0x0;
  pUVar6 = (Unk_main_flow_001CA7D8_A0 *)0x0;
  puStack_30 = param_1;
  if (*param_2 != 0) {
    pUVar7 = (Unk_main_flow_001CA7D8_A0 *)0x0;
    piStack_2c = param_2;
    iStack_28 = param_3;
    do {
      iVar3 = sub_main_001CF648((Unk_main_flow_001CA7D8_A0 *)(apUStack_38),0x18,param_3,0x100);
      pUVar1 = apUStack_38[0];
      pcVar8 = xo_r12;
      if (iVar3 != 0) {
joined_r0x001cebf0:
        while (pUVar1 = pUVar6, pUVar1 != (Unk_main_flow_001CA7D8_A0 *)0x0) {
          pUVar6 = (Unk_main_flow_001CA7D8_A0 *)(pUVar1->m_4);
          pUVar1->m_4 = (void *)0x0;
          if (pUVar1 != (Unk_main_flow_001CA7D8_A0 *)0x0) {
            iVar4 = pUVar1->m_0;
            if (iVar4 != 0) {
              pcVar8 = *(code **)(iVar4 + 4);
            }
            if (iVar4 != 0 && pcVar8 != (code *)0x0) {
              (*pcVar8)(pUVar1,2,0);
            }
            if ((*(uint *)pUVar1->m_pad0 & 1) != 0) {
              sub_main_001CF630(pUVar1,pUVar1->m_8);
              pcVar8 = xo_r12_00;
            }
          }
        }
        if (pUVar7 == pUVar5 || pUVar5 == (Unk_main_flow_001CA7D8_A0 *)0x0) {
          return iVar3;
        }
        iVar4 = pUVar5->m_0;
        if (iVar4 != 0) {
          pcVar8 = *(code **)(iVar4 + 4);
        }
        if (iVar4 != 0 && pcVar8 != (code *)0x0) {
          (*pcVar8)(pUVar5,2,0);
        }
        if ((*(uint *)pUVar5->m_pad0 & 1) == 0) {
          return iVar3;
        }
        sub_main_001CF630(pUVar5,pUVar5->m_8);
        return iVar3;
      }
      *(uint *)apUStack_38[0]->m_pad0 = *(uint *)apUStack_38[0]->m_pad0 | 1;
      apUStack_38[0]->m_8 = param_3;
      iVar3 = (*(code *)*param_2)();
      pUVar5 = pUVar1;
      if (pUVar1 == (Unk_main_flow_001CA7D8_A0 *)0x0) {
        iVar3 = 0x271c;
        goto joined_r0x001cebf0;
      }
      if (pUVar1->m_0 != 0) {
        pcVar8 = *(code **)(pUVar1->m_0 + 4);
        (*pcVar8)(pUVar1,2,0);
      }
      pUVar1->m_0 = iVar3;
      if (iVar3 != 0) {
        pcVar8 = *(code **)(iVar3 + 4);
      }
      if (iVar3 == 0 || pcVar8 == (code *)0x0) {
        iVar3 = 0x2723;
        goto joined_r0x001cebf0;
      }
      iVar3 = (*pcVar8)(pUVar1,1,0);
      if (iVar3 != 0) goto joined_r0x001cebf0;
      pUVar2 = pUVar1;
      if (pUVar6 != (Unk_main_flow_001CA7D8_A0 *)0x0) {
        pUVar5 = (Unk_main_flow_001CA7D8_A0 *)(pUVar7->m_4);
        while (pUVar2 = pUVar5, pUVar2 != (Unk_main_flow_001CA7D8_A0 *)0x0) {
          pUVar5 = (Unk_main_flow_001CA7D8_A0 *)(pUVar2->m_4);
          pUVar2->m_4 = (void *)0x0;
          if (pUVar2 != (Unk_main_flow_001CA7D8_A0 *)0x0) {
            iVar3 = pUVar2->m_0;
            if (iVar3 != 0) {
              pcVar8 = *(code **)(iVar3 + 4);
            }
            if (iVar3 != 0 && pcVar8 != (code *)0x0) {
              (*pcVar8)(pUVar2,2,0);
            }
            if ((*(uint *)pUVar2->m_pad0 & 1) != 0) {
              sub_main_001CF630(pUVar2,pUVar2->m_8);
              pcVar8 = xo_r12_01;
            }
          }
        }
        pUVar7->m_4 = pUVar1;
        pUVar5 = (Unk_main_flow_001CA7D8_A0 *)0x0;
        pUVar2 = pUVar6;
      }
      pUVar6 = pUVar2;
      param_2 = param_2 + 1;
      pUVar7 = pUVar1;
    } while (*param_2 != 0);
  }
  *(Unk_main_flow_001CA7D8_A0 * *)puStack_30 = pUVar6;
  return 0;
}

