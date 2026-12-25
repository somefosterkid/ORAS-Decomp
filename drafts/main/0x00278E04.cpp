//@flags: O2
//! 0x00278E04 sub_main_00278E04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern u8 data_0066AB78[];
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" int sub_main_00171FCC(...);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00178584(...);
extern int data_00278F20;
extern undefined4 data_00278F24;
extern int data_00278F28;
extern "C" void sub_main_00278E04(u8 *param_1,undefined4 param_2)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 auStack_38 [3];
  undefined4 auStack_2c [3];
  undefined4 auStack_20 [2];
  
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_00278F20,3,uVar2);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
  }
  if (iVar3 != 0 && iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  else {
    iVar4 = 0;
  }
  sub_main_001736A0(auStack_38,iVar4 + 0x58);
  uVar2 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(data_00278F20,3,uVar2);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  iVar4 = sub_main_00171FCC(*(undefined4 *)(iVar4 + 0x10),param_2);
  uVar2 = ((undefined4)data_005DAC48);
  cVar1 = '\0';
  if (iVar4 != 0) {
    cVar1 = *(char *)(iVar4 + 0x10);
  }
  if (iVar4 != 0 && cVar1 != '\x04') {
    for (piVar6 = (int *)**(int **)(param_1 + 0x44); piVar6 != (int *)*(int *)(param_1 + 0x44);
        piVar6 = (int *)*piVar6) {
      (**(code **)(*(int *)piVar6[2] + 0x10))((int *)piVar6[2]);
    }
    sub_main_001736A0(auStack_2c,param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    auStack_2c[0] = uVar2;
    sub_main_0017363C(auStack_2c);
    auStack_20[0] = ((int)0x10001);
    puVar5 = (undefined4 *)sub_main_00173464(auStack_2c,auStack_20);
    sub_main_00178584(iVar4,2,*puVar5,puVar5[1],puVar5[2],1);
  }
  auStack_38[0] = uVar2;
  sub_main_0017363C(auStack_38);
  return;
}

