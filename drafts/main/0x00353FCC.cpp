//! 0x00353FCC sub_main_00353FCC
#include "types.h"
#include "main/UnkSmallHelpers3.h"
#include "Unk_main_vtable_005DD2F8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0030093C(...);
extern "C" undefined8 sub_main_00300754(...);
extern "C" void sub_main_003471BC(...);
extern "C" int sub_main_003529A0(...);
extern "C" int sub_main_004C82D4(...);
extern u8 data_0057B454[];
extern "C" void sub_main_00353FCC(Unk_main_vtable_005DD2F8 *param_1)
{
  Unk_main_vtable_005DD2F8 *param_1_c2 = param_1;
  Unk_main_vtable_005DD2F8 *param_1_c = param_1_c2;
  u8 *iVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  
  sVar2 = param_1_c->m_c8;
  iVar5 = (int)*(short *)param_1_c->unk_CA;
  if (sVar2 > iVar5) {
    sVar2 = sVar2 + *(short *)(param_1_c->unk_CA + 2);
    param_1_c->m_c8 = sVar2;
    if (sVar2 <= iVar5) sVar2 = (short)iVar5;
    param_1_c->m_c8 = sVar2;
  }
  else if (sVar2 < iVar5) {
    sVar2 = sVar2 + *(short *)(param_1_c->unk_CA + 2);
    param_1_c->m_c8 = sVar2;
    if (iVar5 < sVar2) sVar2 = (short)iVar5;
    param_1_c->m_c8 = sVar2;
  }
  short cur = param_1_c->m_c8;
  uVar7 = sub_main_0030093C((int)cur,(int)param_1_c->m_9e);
  iVar1 = data_0057B454;
  uVar3 = (uint)uVar7;
  bVar6 = (int)((ulonglong)uVar7 >> 0x20) == 0;
  if (bVar6) {
    uVar3 = (uint)*(ushort *)(param_1_c->unk_CA + 4);
  }
  if ((bVar6 && uVar3 == 0) && (param_1_c->m_108 == 0 && iVar5 == cur)) {
    param_1_c->m_109 = 1;
    uVar4 = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)&param_1_c->m_state = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)((int)&param_1_c->m_state + 4) = uVar4;
    param_1_c->m_c4 = 0;
  }
  void **p_12032 = &param_1_c->m_120;
  if (((*p_12032) != 0) && (iVar5 = sub_main_004C82D4((*p_12032),0), iVar5 != 0)) {
    if (static_cast<Unk_Owner10b *>(param_1_c->m_b0) != (Unk_Owner10b *)0x0) {
      sub_main_003471BC(static_cast<Unk_Owner10b *>(param_1_c->m_b0),1);
    }
    sub_main_003529A0(param_1_c,1);
    uVar4 = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)&param_1_c->m_state = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)((int)&param_1_c->m_state + 4) = uVar4;
    param_1_c->m_c4 = 0;
  }
  return;
}

