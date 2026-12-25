//! 0x0027A2E0 sub_main_0027A2E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_001797E4(...);
extern "C" undefined4 sub_main_0017D6A0(...);
extern "C" void sub_main_0024E6A0(...);
extern "C" void sub_main_0024F4EC(...);
extern "C" undefined4 sub_main_00271A94(...);
extern "C" undefined4 sub_main_00271B74(...);
extern "C" undefined4 sub_main_0028E078(...);
extern "C" undefined1 sub_main_0028E648(...);
extern "C" int * sub_main_004AD130(...);
extern "C" undefined4 sub_main_004AF24C(...);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" undefined4 sub_main_0052B888(...);
extern uint data_0027A688;
extern int data_0027A68C;
extern undefined4 data_0027A690;
extern "C" void sub_main_0027A2E0(u8 *param_1,u8 *param_2)
{
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uStack_84;
  uint uStack_80;
  undefined4 *puStack_7c;
  undefined1 *puStack_78;
  undefined4 uStack_6c;
  undefined1 auStack_68 [4];
  uint uStack_64;
  uint uStack_60;
  ushort auStack_5c [2];
  uint uStack_58;
  uint uStack_54[3];
  undefined1 auStack_48 [8];
  uint uStack_40;
  undefined1 auStack_3c [12];
  uint auStack_30 [5];
  
  uVar2 = data_0027A688;
  if ((sVar1 = *(short *)(param_2 + 0x32)) == *(short *)(param_1 + 0x32)) {
    uint uStack_70;
    undefined1 *puStack_88;
    sub_main_00271A94(*(undefined4 *)(param_2 + 0x14),param_2);
    uStack_70 = uVar2;
    puVar3 = (undefined4 *)sub_main_00173464(&puStack_7c,&uStack_70);
    uStack_84 = puVar3[1];
    puStack_88 = (undefined1 *)*puVar3;
    uStack_80 = puVar3[2];
    sub_main_00163EB4(param_2 + 0x40,&puStack_88);
    return;
  }
  if (sVar1 == *(short *)(param_1 + 0x34)) {
    uint uStack_70;
    undefined1 *puStack_88;
    uVar7 = *(undefined4 *)(param_2 + 0x34);
    uVar8 = *(undefined4 *)(param_2 + 0x14);
    sub_main_0052B818(uVar7,&uStack_80);
    sub_main_0052B818(uVar7,&puStack_7c);
    sub_main_0017D6A0(uVar7,&uStack_64);
    sub_main_0052B818(uVar7,&puStack_7c);
    sub_main_0017D6A0(uVar7,&uStack_60);
    sub_main_0052B888(uVar7,auStack_5c);
    uStack_40 = 0;
    puStack_88 = auStack_68;
    puStack_78 = auStack_48;
    uStack_80 = (uint)auStack_5c[0];
    uStack_84 = uStack_60 & 0xff;
    puStack_7c = &uStack_40;
    sub_main_0024E6A0(uVar8,&uStack_70,&uStack_6c,uStack_64 & 0xff);
    uVar7 = sub_main_004AF24C(param_2);
    uStack_84 = uStack_40;
    sub_main_001797E4(uVar7,&uStack_84,4);
    sub_main_001797E4(uVar7,auStack_48,1);
    auStack_30[0] = uVar2;
    puVar4 = (uint *)sub_main_00173464(auStack_3c,auStack_30);
    uStack_54[0] = *puVar4;
    uStack_54[1] = puVar4[1];
    uStack_54[2] = puVar4[2];
    sub_main_00163EB4(param_2 + 0x40,uStack_54);
    return;
  }
  if (sVar1 == *(short *)(param_1 + 0x36)) {
    uint uStack_70;
    undefined1 *puStack_88;
    sub_main_00271B74(*(undefined4 *)(param_2 + 0x14),param_2);
    uStack_70 = uVar2;
    puVar3 = (undefined4 *)sub_main_00173464(&puStack_7c,&uStack_70);
    puStack_88 = (undefined1 *)*puVar3;
    uStack_84 = puVar3[1];
    uStack_80 = puVar3[2];
    sub_main_00163EB4(param_2 + 0x40,&puStack_88);
    return;
  }
  if (sVar1 == *(short *)(param_1 + 0x38)) {
    uint uStack_70;
    undefined4 uStack_74;
    uVar7 = *(undefined4 *)(param_2 + 0x14);
    sub_main_0052B818(*(undefined4 *)(param_2 + 0x34),&uStack_60);
    uStack_84 = uStack_60;
    sub_main_0024F4EC(uVar7,&uStack_84);
    sub_main_004AF24C(param_2);
    uStack_64 = uVar2;
    puVar3 = (undefined4 *)sub_main_00173464(&uStack_70,&uStack_64);
    puStack_7c = (undefined4 *)*puVar3;
    puStack_78 = (undefined1 *)puVar3[1];
    uStack_74 = puVar3[2];
    sub_main_00163EB4(param_2 + 0x40,&puStack_7c);
    return;
  }
  if (sVar1 == *(short *)(param_1 + 0x3a)) {
    uint uStack_70;
    undefined4 uStack_74;
    uVar7 = *(undefined4 *)(param_2 + 0x34);
    iVar9 = *(int *)(param_2 + 0x14);
    sub_main_0052B818(uVar7,&uStack_80);
    sub_main_0017D6A0(uVar7,uStack_54);
    uVar7 = sub_main_00171F48();
    iVar5 = sub_main_001712AC(data_0027A68C,4,uVar7);
    piVar6 = (int *)sub_main_004AD130(*(undefined4 *)(iVar5 + 0x38));
    if ((piVar6 == (int *)0x0) || (iVar5 = (**(code **)(*piVar6 + 0xc))(piVar6), iVar5 != 7)) {
      piVar6 = (int *)0x0;
    }
    if ((uStack_54[0] & 0xff) != 0xff) {
      uVar7 = sub_main_00171F48();
      iVar5 = sub_main_001712AC(data_0027A68C,4,uVar7);
      if (*(short *)(*(int *)(iVar5 + 0x40) + 0x14) != 0x10) {
        puStack_7c = (undefined4 *)piVar6[3];
        uVar7 = sub_main_0028E078(iVar9 + 0xa0,&uStack_80);
        sub_main_0028E648(uVar7,&puStack_7c,uStack_54[0] & 0xff);
      }
    }
    sub_main_004AF24C(param_2);
    uStack_58 = uVar2;
    puVar3 = (undefined4 *)sub_main_00173464(auStack_68,&uStack_58);
    uStack_74 = *puVar3;
    uStack_70 = puVar3[1];
    uStack_6c = puVar3[2];
    sub_main_00163EB4(param_2 + 0x40,&uStack_74);
    return;
  }
  uStack_6c = data_0027A690;
  puVar4 = (uint *)sub_main_00173464(&puStack_78,&uStack_6c);
  uStack_84 = *puVar4;
  uStack_80 = puVar4[1];
  puStack_7c = (undefined4 *)puVar4[2];
  sub_main_00163EB4(param_2 + 0x40,&uStack_84);
  return;
}

