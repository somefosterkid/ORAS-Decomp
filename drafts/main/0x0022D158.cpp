//@flags: fpregO2
//! 0x0022D158 sub_main_0022D158
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_001739EC(...);
extern "C" undefined4 * sub_main_00179774(...);
extern "C" undefined4 * sub_main_00179C84(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_0029F56C(...);
extern int data_0022D2C0;
extern undefined4 data_0022D2C4[];
extern int data_006699FC;
extern int data_005D6160;
extern u32 data_0066AB78[];
extern undefined4 data_0059AD4C[];
extern "C" void sub_main_0022D158(undefined4 param_1,undefined1 param_2,undefined4 *param_3,undefined4 param_4)
{
  undefined1 param_2_c = param_2;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [16];
  
  iVar1 = sub_main_0018490C(0x1c);
  iVar3 = data_0022D2C0;
  if (iVar1 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar6 = *param_3;
    iVar2 = sub_main_00171F48();
    if (iVar2 == 0) {
      puVar5 = (undefined4 *)(iVar3 + 0xc);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(iVar3 + 8) + iVar2 * 4);
    }
    puVar5 = (undefined4 *)sub_main_00179C84(iVar1,*puVar5);
    *(undefined4 * *)puVar5 = data_0022D2C4;
    puVar5[4] = param_1;
    *(undefined1 *)(puVar5 + 5) = param_2_c;
    puVar5[6] = uVar6;
  }
  uVar6 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(data_006699FC,2,uVar6);
  if (*(char *)(puVar5 + 5) == '\0') {
    *(int *)(iVar3 + 0x34) = *(int *)(iVar3 + 0x34) + 1;
  }
  iVar3 = sub_main_0018490C(0x50);
  puVar4 = (undefined4 *)0x0;
  if (iVar3 != 0) {
    sub_main_00186220(auStack_30,data_005D6160);
    uVar7 = *data_0066AB78;
    puVar4 = (undefined4 *)sub_main_00179774(iVar3,1,auStack_28);
    *(undefined4 * *)puVar4 = data_0059AD4C;
    ((undefined4 * *)puVar4)[0x11] = puVar5;
    puVar4[0xf] = (int)uVar7;
    puVar4[0x10] = (int)((ulonglong)uVar7 >> 0x20);
    puVar4[0x12] = 0;
    sub_main_0018627C(auStack_30);
  }
  *(undefined1 *)((int)puVar4 + 0x39) = 1;
  sub_main_0029F56C(puVar4,param_4);
  uVar6 = sub_main_00171F48();
  iVar1 = sub_main_001712AC(data_006699FC,3,uVar6);
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0xc);
  }
  if (iVar1 != 0 && iVar3 != 0) {
    uVar6 = *(undefined4 *)(iVar3 + 0xc);
  }
  else {
    uVar6 = 0;
  }
  sub_main_001739EC(uVar6,puVar4,0);
  return;
}

