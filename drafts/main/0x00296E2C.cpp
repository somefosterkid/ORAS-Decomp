//! 0x00296E2C sub_main_00296E2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00102980(...);
extern "C" undefined8 sub_main_001029F6(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" undefined4 sub_main_00173464(...);
extern "C" void sub_main_00178FC0(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_002967A0(...);
extern "C" void sub_main_00573D84(...);
extern u8 data_00597540[];
extern int data_0029703C;
extern char data_005D66D0[];
extern undefined data_00297044[];
extern "C" void sub_main_00296E2C(u8 *param_1)
{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  char *pcStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  int *puStack_44;
  undefined1 auStack_40 [12];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar2 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar2 == 0) {
    puStack_44 = (int *)(data_00297044);
    uVar5 = sub_main_00173464(&pcStack_50,&puStack_44);
    sub_main_002967A0(param_1,uVar5);
    return;
  }
  if (*(char *)(param_1 + 0xa0) == '\x02') {
    uVar8 = *(uint *)(param_1 + 0x11c);
    iVar2 = *(int *)(param_1 + 0x120);
    uStack_4c = uStack_4c & 0xffffff00;
    puVar6 = *(undefined1 **)(param_1 + 0x150);
    if (!(puVar6 == *(undefined1 **)(param_1 + 0x154))) {
      *(undefined1 **)(param_1 + 0x150) = puVar6 + 1;
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = 0;
      }
    } else {
      sub_main_00573D84((undefined4 *)(param_1 + 0x14c),puVar6,&uStack_4c);
    }
    pcStack_50 = (char *)0x0;
    uVar9 = sub_main_001029F6(*(undefined4 *)(param_1 + 0x14c),&pcStack_50,10);
    uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
    if ((((*pcStack_50 == ',') &&
         (iVar3 = sub_main_00102980(pcStack_50 + 1,&pcStack_50,10), iVar2 != 0)) &&
        (*pcStack_50 == ',' && iVar3 == iVar2)) &&
       (((uVar4 = sub_main_00102980(pcStack_50 + 1,&pcStack_50,10), uVar4 != 0 && (uVar8 == uVar4))
        || (uVar8 < 2)))) {
      *(uint *)(param_1 + 0x11c) = uVar4;
      uVar1 = *(undefined8 *)(param_1 + 0x110);
      if (*(uint *)(param_1 + 0x114) <= uVar7 &&
          (uint)((uint)uVar9 <= *(uint *)(param_1 + 0x110)) <= *(uint *)(param_1 + 0x114) - uVar7) {
        uVar1 = uVar9;
      }
      *(undefined8 *)(param_1 + 0x110) = uVar1;
      uStack_34 = 0x10001;
      uVar5 = sub_main_00173464(auStack_40,&uStack_34);
      sub_main_002967A0(param_1,uVar5);
      return;
    }
    *(undefined1 *)(param_1 + 0x164) = 1;
    puStack_44 = (int *)((undefined *)0x10001);
    uVar5 = sub_main_00173464(&pcStack_50,&puStack_44);
    sub_main_002967A0(param_1,uVar5);
    return;
  }
  uStack_30 = *(undefined4 *)(param_1 + 200);
  uStack_2c = *(undefined4 *)(param_1 + 0xcc);
  uStack_28 = *(undefined4 *)(param_1 + 0xd0);
  if (*(char *)(param_1 + 0x15c) == '\0') {
    sub_main_002967A0(param_1,&uStack_30);
    return;
  }
  uStack_4c = *(uint *)(data_00597540 + 0xc);
  uStack_48 = *(undefined4 *)(data_00597540 + 0x10);
  puStack_44 = &data_0029703C;
  pcStack_50 = data_005D66D0;
  sub_main_00178FC0(param_1,&pcStack_50);
  return;
}

