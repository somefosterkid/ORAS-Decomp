//@flags: fpregO2
//! 0x002E1640 sub_main_002E1640
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_002E11F0(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_00540824(...);
extern "C" undefined8 sub_main_002E1640(undefined4 *param_1,int param_2,uint param_3,uint *param_4,uint param_5)
{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  Unk_main_vtable_005DAE24 *pUVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iStack_2c;
  
  pUVar4 = (Unk_main_vtable_005DAE24 *)(param_1 + 2);
  uVar8 = *param_1;
  pbVar6 = (byte *)(param_1 + 1);
  iVar2 = (int)*(char *)(param_1 + 1);
  iStack_2c = 0;
  if (0 < iVar2) {
    uVar7 = 0x10U - iVar2;
    if (param_5 < 0x10U - iVar2) {
      uVar7 = param_5;
    }
    uVar9 = sub_main_00300CDC((Unk_main_vtable_005DAE24 *)(pUVar4->unk_4 + iVar2 + -4),param_4,uVar7
                              ,(byte)param_4);
    puVar3 = (uint *)((ulonglong)uVar9 >> 0x20);
    param_4 = (uint *)((int)param_4 + uVar7);
    param_5 = param_5 - uVar7;
    bVar1 = *pbVar6 + (char)uVar7;
    *pbVar6 = bVar1;
    if (bVar1 < 0x10) {
      iStack_2c = 0;
      { return ((ulonglong)(puVar3) << 32 | (ulonglong)(u32)(iStack_2c)); }
    }
    if (param_3 < 0x10) {
      iStack_2c = 0x10;
      { return ((ulonglong)(puVar3) << 32 | (ulonglong)(u32)(iStack_2c)); }
    }
    sub_main_002E11F0(param_1 + 6,pUVar4,1,uVar8);
    iStack_2c = (int)(char)*pbVar6;
    sub_main_00540824(param_2,param_1 + 10,pUVar4,1,uVar8);
    *pbVar6 = 0;
    param_2 = param_2 + iStack_2c;
    param_3 = param_3 - iStack_2c;
  }
  puVar3 = (uint *)0x0;
  uVar7 = param_5 >> 4;
  if (param_3 >> 4 < uVar7) {
    iStack_2c = uVar7 << 4;
  }
  else {
    sub_main_002E11F0(param_1 + 6,param_4,uVar7,uVar8);
    uVar5 = uVar7;
    sub_main_00540824(param_2,param_1 + 10,param_4,uVar7,uVar8);
    param_5 = param_5 + uVar7 * -0x10;
    puVar3 = param_4 + uVar7 * 4;
    iStack_2c = iStack_2c + uVar7 * 0x10;
    if (param_5 != 0) {
      uVar9 = sub_main_00300CDC(pUVar4,puVar3,param_5,(byte)uVar5);
      puVar3 = (uint *)((ulonglong)uVar9 >> 0x20);
    }
    *pbVar6 = (byte)param_5;
  }
  return ((ulonglong)(puVar3) << 32 | (ulonglong)(u32)(iStack_2c));
}

