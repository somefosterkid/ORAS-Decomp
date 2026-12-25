//! 0x00212140 sub_main_00212140
#include "types.h"
#include "Unk_ParamBlocks.h"
#include "main/Unk_main_flow_001874EC_A0.h"
#include "Unk_main_vtable_005DA7C0.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0018743C(Unk_ParamInit *);
extern "C" ulonglong sub_main_0018746C(Unk_main_flow_001874EC_A0 *, uint *param_2, uint param_3);
extern "C" undefined8 sub_main_00187538(int *param_1,uint *param_2);
extern int data_005DB074;
extern "C" void sub_main_00212140(undefined4 param_1,u8 *param_2,Unk_main_vtable_005DA7C0 *param_3, Unk_main_vtable_005DF63C *param_4,u8 *param_5)
{
  byte *pbVar1;
  int iVar2;
  Unk_main_vtable_005DAE24 *pUVar3;
  Unk_main_vtable_005DAE24 *pUVar4;
  Unk_main_flow_001874EC_A0 UStack_f8;
  Unk_main_flow_001874EC_A0 UStack_8c;
  
  UStack_f8.m_0 = &data_005DB074;
  UStack_f8.m_68 = 0;
  sub_main_0018743C((Unk_ParamInit *)&UStack_f8);
  UStack_8c.m_0 = &data_005DB074;
  UStack_8c.m_68 = 0;
  sub_main_0018743C((Unk_ParamInit *)&UStack_8c);
  pUVar3 = *(Unk_main_vtable_005DAE24 **)(param_2 + 0xc);
  pUVar4 = pUVar3;
  if (pUVar3 == *(Unk_main_vtable_005DAE24 **)(param_2 + 0x10)) {
    pUVar4 = (Unk_main_vtable_005DAE24 *)0x0;
  }
  if (UStack_f8.m_68 == 0) {
    sub_main_0018746C(&UStack_f8,(uint *)(pUVar4),
                      (uint)((Unk_main_vtable_005DF63C *)
                      ((int)*(Unk_main_vtable_005DAE24 **)(param_2 + 0x10) - (int)pUVar3)));
  }
  pUVar3 = *(Unk_main_vtable_005DAE24 **)(param_2 + 0xc);
  pUVar4 = pUVar3;
  if (pUVar3 == *(Unk_main_vtable_005DAE24 **)(param_2 + 0x10)) {
    pUVar4 = (Unk_main_vtable_005DAE24 *)0x0;
  }
  if (UStack_8c.m_68 == 0) {
    sub_main_0018746C(&UStack_8c,(uint *)(pUVar4),
                      (uint)((Unk_main_vtable_005DF63C *)
                      ((int)*(Unk_main_vtable_005DAE24 **)(param_2 + 0x10) - (int)pUVar3)));
  }
  if (UStack_f8.m_68 == 0) {
    sub_main_0018746C(&UStack_f8,(uint *)((Unk_main_vtable_005DAE24 *)param_3),
                      0x8);
  }
  if (UStack_8c.m_68 == 0) {
    sub_main_0018746C(&UStack_8c,(uint *)((Unk_main_vtable_005DAE24 *)param_4),
                      0x8);
  }
  if (UStack_f8.m_68 == 0) {
    sub_main_00187538((int *)(&UStack_f8),(uint *)((Unk_main_vtable_005DAE24 *)UStack_f8.m_pad2));
    UStack_f8.m_68 = 1;
  }
  if (UStack_8c.m_68 == 0) {
    sub_main_00187538((int *)(&UStack_8c),(uint *)((Unk_main_vtable_005DAE24 *)UStack_8c.m_pad2));
  }
  pbVar1 = *(byte **)(param_5 + 0xc);
  if (pbVar1 == *(byte **)(param_5 + 0x10)) {
    pbVar1 = (byte *)0x0;
  }
  *(undefined4 *)pbVar1 = ((u32)((ulonglong)(UStack_f8.m_pad2) >> 0));
  *(undefined4 *)(pbVar1 + 4) = ((u32)((ulonglong)(UStack_f8.m_pad2) >> 32));
  *(undefined4 *)(pbVar1 + 8) = (*(u32 *)((u8 *)&UStack_f8.m_pad2 + 8));
  *(undefined4 *)(pbVar1 + 0xc) = (*(u32 *)((u8 *)&UStack_f8.m_pad2 + 12));
  iVar2 = *(int *)(param_5 + 0xc);
  if (iVar2 == *(int *)(param_5 + 0x10)) {
    iVar2 = 0;
  }
  *(undefined4 *)(iVar2 + 0x10) = ((u32)((ulonglong)(UStack_8c.m_pad2) >> 0));
  *(undefined4 *)(iVar2 + 0x14) = ((u32)((ulonglong)(UStack_8c.m_pad2) >> 32));
  *(undefined4 *)(iVar2 + 0x18) = (*(u32 *)((u8 *)&UStack_8c.m_pad2 + 8));
  *(undefined4 *)(iVar2 + 0x1c) = (*(u32 *)((u8 *)&UStack_8c.m_pad2 + 12));
  return;
}

