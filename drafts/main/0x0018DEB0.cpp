//! 0x0018DEB0 sub_main_0018DEB0
#include "types.h"
#include "main/Unk_main_flow_0018B3F4_A0.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(int param_1);
extern "C" void sub_main_0017EA10(int param_1);
extern "C" int sub_main_0017F058(undefined4 param_1, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *);
extern int data_006124F1;
extern int data_006124F4;
extern "C" undefined4 sub_main_0018DEB0(Unk_main_flow_0018B3F4_A0 *param_1,byte *param_2,Unk_main_vtable_005D66D0 *param_3)
{
  Unk_main_flow_0018B3F4_A0 *param_1_c = param_1;
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  Unk_main_vtable_005D66D0 *pUVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;
  
  pUVar4 = (Unk_main_vtable_005D66D0 *)(uint)data_006124F4;
  if (!(pUVar4 == (Unk_main_vtable_005D66D0 *)0x0)) {
    if (data_006124F1 == 0) {
      iVar2 = sub_main_0017F058(0,pUVar4,param_3);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      iVar2 = iVar2 + 0x58;
    }
    else {
      iVar2 = sub_main_0017F058((uint)data_006124F1,pUVar4,param_3);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0xc);
      }
      iVar2 = iVar2 + 0x88;
    }
    sub_main_0017E9BC(iVar2);
    uVar7 = (uint)*param_2;
    pbVar3 = (byte *)param_1_c->m_8;
    pbVar8 = (byte *)param_1_c->m_c;
    uVar1 = (int)pbVar8 - (int)pbVar3 >> 3;
    while (uVar5 = uVar1, 0 < (int)uVar5) {
      uVar1 = (int)uVar5 / 2;
      if (pbVar3[uVar1 * 8] < uVar7) {
        pbVar3 = pbVar3 + uVar1 * 8 + 8;
        uVar1 = (uVar5 - uVar1) - 1;
      }
    }
    bVar9 = pbVar3 <= pbVar8;
    if (pbVar8 != pbVar3) {
      uVar5 = (uint)*pbVar3;
      bVar9 = uVar7 <= uVar5;
    }
    if (bVar9 && (pbVar8 != pbVar3 && uVar5 != uVar7)) {
      pbVar3 = pbVar8;
    }
    if (pbVar8 == pbVar3) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(pbVar3 + 4);
    }
    sub_main_0017EA10(iVar2);
    return uVar6;
  }
  else {
    uVar7 = (uint)*param_2;
    pbVar3 = (byte *)param_1_c->m_8;
    pbVar8 = (byte *)param_1_c->m_c;
    uVar1 = (int)pbVar8 - (int)pbVar3 >> 3;
    while (uVar5 = uVar1, 0 < (int)uVar5) {
      uVar1 = (int)uVar5 / 2;
      if (pbVar3[uVar1 * 8] < uVar7) {
        pbVar3 = pbVar3 + uVar1 * 8 + 8;
        uVar1 = (uVar5 - uVar1) - 1;
      }
    }
    bVar9 = pbVar3 <= pbVar8;
    if (pbVar8 != pbVar3) {
      uVar5 = (uint)*pbVar3;
      bVar9 = uVar7 <= uVar5;
    }
    if (bVar9 && (pbVar8 != pbVar3 && uVar5 != uVar7)) {
      pbVar3 = pbVar8;
    }
    if (pbVar8 == pbVar3) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(pbVar3 + 4);
    }
    return uVar6;
  }
}

