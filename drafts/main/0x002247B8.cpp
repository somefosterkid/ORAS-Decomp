//@flags: O2
//! 0x002247B8 sub_main_002247B8
#include "types.h"
#include "Unk_main_vtable_005D5DD0.h"
#include "Unk_main_vtable_005D66D0.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined8 sub_main_002247B8(Unk_main_vtable_005D5DD0 *param_1)
{
  byte bVar1;
  int iVar2;
  const u8 *pbVar3;
  uint uVar4;
  const u8 *pbVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  const u8 *pbVar9;
  undefined8 uVar10;
  
  iVar2 = 0;
  uVar4 = 0;
  do {
    param_1->m_state[iVar2] = (byte)iVar2;
    uVar4 = uVar4 + 2;
    param_1->m_state[iVar2 + 1] = (byte)iVar2 + 1;
    iVar2 = iVar2 + 2;
  } while (uVar4 < 0x100);
  param_1->m_j = 0;
  param_1->m_i = 0;
  pbVar3 = param_1->m_keyBegin;
  pbVar5 = param_1->m_keyEnd;
  uVar4 = 0;
  uVar6 = 0;
  iVar2 = 0;
  pbVar9 = pbVar3;
  if (pbVar3 == pbVar5) {
    pbVar9 = (byte *)0x0;
  }
  iVar8 = 0x100;
  pbVar7 = param_1->m_state;
  do {
    uVar6 = (uint)pbVar9[uVar4] + (uint)*pbVar7 + uVar6 & 0xff;
    bVar1 = param_1->m_state[iVar2];
    param_1->m_state[iVar2] = param_1->m_state[uVar6];
    param_1->m_state[uVar6] = bVar1;
    uVar10 = ((uint)((Unk_main_vtable_005D66D0 *)(uVar4 + 1)) % (uint)((int)pbVar5 - (int)pbVar3));
    iVar8 = iVar8 + -1;
    uVar4 = (uint)((ulonglong)uVar10 >> 0x20) & 0xff;
    iVar2 = iVar2 + 1;
    pbVar7 = pbVar7 + 1;
  } while (iVar8 != 0);
  param_1->m_j = 0;
  param_1->m_i = 0;
  uVar10 = sub_00145334(param_1->m_saved,param_1->m_state,0x100);
  return uVar10;
}

