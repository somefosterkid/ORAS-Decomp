//! 0x0027B284 sub_main_0027B284
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00598E78[];
extern undefined4 data_005D52C4[];
extern u8 data_005D6A34[];
extern u8 data_006699FC[];
extern u8 data_00669AF4[];
extern u8 data_0066AB78[];
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" int sub_main_0024EE78(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A14AC(...);
extern "C" int sub_main_002AB204(void);
extern "C" int sub_main_004B1534(...);
extern "C" int sub_main_0056CBA8(...);
extern "C" void sub_main_0027B284(u8 *param_1,u8 *param_2)
{
  uint *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 **ppuStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  uint *puStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  
  ppuStack_48 = *(undefined4 ***)(data_00669AF4 + 4);
  puStack_3c = (uint *)ppuStack_48;
  puVar4 = (undefined4 *)sub_main_002A1348(auStack_38,&ppuStack_48);
  *(undefined4 * *)puVar4 = data_005D52C4;
  iVar5 = sub_main_0056CBA8(auStack_38);
  iVar7 = ((int)data_006699FC);
  if (iVar5 == 0) {
    iVar5 = sub_main_00171F48();
    if (iVar5 == 0) {
      puVar4 = (undefined4 *)(iVar7 + 0xc);
    }
    else {
      puVar4 = (undefined4 *)(*(int *)(iVar7 + 8) + iVar5 * 4);
    }
    *(undefined4 *)(param_1 + 0x1c) = *puVar4;
    *(undefined1 *)(param_1 + 0x20) = 0xff;
    *(undefined1 *)(param_1 + 4) = 3;
    sub_main_002A14AC(param_1 + 8,param_2);
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
    return;
  }
  if ((*(ushort *)(param_2 + 0x30) & 1) == 0) {
    *(undefined1 *)(param_1 + 4) = 3;
    _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
    return;
  }
  puStack_3c = (uint *)0x0;
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x20);
  }
  iVar5 = sub_main_0056CBA8(auStack_38);
  uVar6 = ((undefined4)0xA000001D);
  iVar7 = 0;
  if (iVar5 != 0) {
    iVar7 = iStack_34;
  }
  puVar1 = *(uint **)(iVar7 + 0x58);
  if (((uint)*(uint **)(iVar7 + 0x58) & 0x3fffff) == 0) {
    puStack_3c = (uint *)0x0;
    sub_main_001788F4(((int)data_00598E78),0xd8,((undefined4)0xA000001D),0);
    puVar1 = puStack_3c;
  }
  puStack_3c = puVar1;
  *(uint **)(param_1 + 0xd8) = puStack_3c;
  sub_main_002A14AC(param_1 + 8,param_2);
  uStack_28 = ((undefined4)data_005D6A34);
  uStack_24 = *(undefined1 *)(param_2 + 0x2c);
  uStack_20 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = *(uint **)(param_2 + 0x58);
  if (((uint)*(uint **)(param_2 + 0x58) & 0x3fffff) == 0) {
    sub_main_001788F4(((int)data_00598E78),0xd8,uVar6,0);
    puStack_3c = (uint *)0x0;
    puVar1 = puStack_3c;
  }
  puStack_3c = puVar1;
  iVar5 = sub_main_0056CBA8(auStack_38);
  iVar7 = 0;
  if (iVar5 != 0) {
    iVar7 = iStack_34;
  }
  ppuStack_48 = &puStack_3c;
  puStack_44 = &uStack_20;
  puStack_40 = &uStack_28;
  iVar5 = sub_main_0024EE78(iVar7,param_1 + 0x28,param_1 + 0x1c,param_1 + 0x20);
  iVar7 = ((int)data_006699FC);
  if (iVar5 == 0) {
    iVar9 = *(int *)(param_1 + 0x98);
    iVar5 = sub_main_00171F48();
    if (iVar5 == 0) {
      piVar8 = (int *)(iVar7 + 0xc);
    }
    else {
      piVar8 = (int *)(*(int *)(iVar7 + 8) + iVar5 * 4);
    }
    if (iVar9 == *piVar8) {
      iVar7 = sub_main_002AB204();
      iVar5 = sub_main_004B1534();
      if ((iVar5 != 0) ||
         ((uVar3 = *(ushort *)(iVar7 + 0x98) & 0xff, uVar3 != 1 && (uVar3 != 2 && uVar3 != 3))))
      goto LAB_0027b2c0;
    }
    uVar2 = 2;
  }
  else {
    uVar6 = sub_main_00171F48();
    iVar7 = sub_main_001712AC(((int)data_0066AB78),4,uVar6);
    if (*(short *)(*(int *)(iVar7 + 0x40) + 0x14) == 0x10) {
LAB_0027b2c0:
      *(undefined1 *)(param_1 + 4) = 3;
      { _ZN22Unk_main_Base_002A146CD1Ev(auStack_38); return; }
    }
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 4) = uVar2;
  _ZN22Unk_main_Base_002A146CD1Ev(auStack_38);
  return;
}

