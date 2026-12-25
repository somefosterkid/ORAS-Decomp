//@flags: O2
//! 0x00501744 sub_main_00501744
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" undefined4 sub_main_00184910(int param_1);
extern "C" undefined4 * sub_main_0018B1A0(...);
extern "C" undefined4 * sub_main_0020489C(...);
extern "C" undefined4 * sub_main_002281B8(...);
extern "C" undefined4 * sub_main_00237B28(undefined4 *param_1,undefined1 param_2);
extern "C" void sub_main_0028D1F8(...);
extern "C" undefined4 * sub_main_0028D374(...);
extern u32 * data_00501B18;
extern int data_00501B1C;
extern undefined4 data_00501B20;
extern int data_00501B28;
extern undefined4 * data_00501B30;
extern int data_00501B34;
extern undefined4 data_00501B38;
extern int data_00501B80;
extern int data_00501B84;
extern int data_00501B88;
extern undefined4 * data_00501B8C;
extern undefined4 data_00501B90;
extern int data_00501B94;
extern uint * data_00501B98;
extern undefined4 data_00501B9C;
extern int data_00501BA0;
extern int data_00501BA4;
extern int data_00501BA8;
extern undefined4 * data_00501BAC;
extern undefined4 data_00501BB0;
extern int data_00501BB4;
extern int data_00501BB8;
extern int data_00501BBC;
extern undefined4 * data_00501BC0;
extern undefined4 data_00501BC4;
extern int data_00501BC8;
extern int data_00501E34;
extern int data_00534498;
extern undefined4 * data_0066DF70;
extern undefined4 data_005D7E30;
extern int data_005DA520;
extern int data_0029F3E0;
extern int data_00533F10;
extern undefined4 * data_0066DFA4;
extern undefined4 data_005D7E9C;
extern int data_005DA674;
extern int data_0029FE4C;
extern "C" undefined8 sub_main_00501744(void)
{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar1 = data_00501B20;
  *data_00501B18 = data_00501B1C;
  sub_main_0018B1A0(data_00501B28,0x20000000,uVar1);
  uVar1 = data_00501B38;
  puVar4 = data_00501B30;
  data_00501B30[1] = data_00501B34;
  puVar4[2] = 0x400;
  *puVar4 = uVar1;
  sub_main_002281B8(data_00501B80, 0xEBF40ACA,0);
  puVar4 = (undefined4 *)sub_main_0028D374(data_00501B88,data_00501B84,data_00501B20);
  *(undefined4 * *)puVar4 = data_00501B8C;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 3,1);
  uVar1 = data_00501B90;
  *puVar4 = data_00501B90;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 5,1);
  *puVar4 = uVar1;
  puVar4[-4] = puVar4[1];
  *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar4 + 2);
  puVar4[-2] = puVar4[3];
  *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar4 + 4);
  puVar4[-6] = 0;
  sub_main_0028D1F8(data_00501B94,puVar4 + -8);
  uVar3 = data_00501B9C;
  puVar2 = data_00501B98;
  if ((s32)1 < (s32)(*data_00501B98)) {
    if ((*data_00501B98 == 0xffffffff) &&
       (puVar5 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x14;
      puVar5[1] = 0xffffffff;
      sub_main_0010018C(puVar5 + 2,data_00501BA0,0x14,0xffffffff);
    }
    uVar6 = sub_main_00184910(*puVar2 * 0x14);
    puVar4[-6] = uVar6;
    uVar7 = 0;
    if (*puVar2 != 0) {
      do {
        puVar5 = (undefined4 *)(puVar4[-6] + uVar7 * 0x14);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = uVar3;
          puVar5[1] = puVar4[1];
          *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar4 + 2);
          puVar5[3] = puVar4[3];
          *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(puVar4 + 4);
          *puVar5 = uVar1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *puVar2);
    }
  }
  puVar4 = (undefined4 *)sub_main_0028D374(data_00501BA8,data_00501BA4,data_00501B20);
  *(undefined4 * *)puVar4 = data_00501BAC;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 3,1);
  uVar1 = data_00501BB0;
  *puVar4 = data_00501BB0;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 5,1);
  *puVar4 = uVar1;
  puVar4[-4] = puVar4[1];
  *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar4 + 2);
  puVar4[-2] = puVar4[3];
  *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar4 + 4);
  puVar4[-6] = 0;
  sub_main_0028D1F8(data_00501B94,puVar4 + -8);
  if (1 < *puVar2) {
    if ((*puVar2 == 0xffffffff) &&
       (puVar5 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x14;
      puVar5[1] = 0xffffffff;
      sub_main_0010018C(puVar5 + 2,data_00501BB4,0x14,0xffffffff);
    }
    uVar6 = sub_main_00184910(*puVar2 * 0x14);
    puVar4[-6] = uVar6;
    uVar7 = 0;
    if (*puVar2 != 0) {
      do {
        puVar5 = (undefined4 *)(puVar4[-6] + uVar7 * 0x14);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = uVar3;
          puVar5[1] = puVar4[1];
          *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar4 + 2);
          puVar5[3] = puVar4[3];
          *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(puVar4 + 4);
          *puVar5 = uVar1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *puVar2);
    }
  }
  puVar4 = (undefined4 *)sub_main_0028D374(data_00501BBC,data_00501BB8,data_00501B20);
  *(undefined4 * *)puVar4 = data_00501BC0;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 3,1);
  uVar1 = data_00501BC4;
  *puVar4 = data_00501BC4;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 5,1);
  *puVar4 = uVar1;
  puVar4[-4] = puVar4[1];
  *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar4 + 2);
  puVar4[-2] = puVar4[3];
  *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar4 + 4);
  puVar4[-6] = 0;
  sub_main_0028D1F8(data_00501B94,puVar4 + -8);
  if (1 < *puVar2) {
    if ((*puVar2 == 0xffffffff) &&
       (puVar5 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x14;
      puVar5[1] = 0xffffffff;
      sub_main_0010018C(puVar5 + 2,data_00501BC8,0x14,0xffffffff);
    }
    uVar6 = sub_main_00184910(*puVar2 * 0x14);
    puVar4[-6] = uVar6;
    uVar7 = 0;
    if (*puVar2 != 0) {
      do {
        puVar5 = (undefined4 *)(puVar4[-6] + uVar7 * 0x14);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = uVar3;
          puVar5[1] = puVar4[1];
          *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar4 + 2);
          puVar5[3] = puVar4[3];
          *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(puVar4 + 4);
          *puVar5 = uVar1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *puVar2);
    }
  }
  puVar4 = (undefined4 *)sub_main_0028D374(data_00534498,data_00501E34,data_00501B20);
  *(undefined4 * *)puVar4 = data_0066DF70;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 3,1);
  uVar1 = data_005D7E30;
  *puVar4 = data_005D7E30;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 5,1);
  *puVar4 = uVar1;
  puVar4[-4] = puVar4[1];
  *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar4 + 2);
  puVar4[-2] = puVar4[3];
  *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar4 + 4);
  puVar4[-6] = 0;
  sub_main_0028D1F8(data_00501B94,puVar4 + -8);
  if (1 < *puVar2) {
    if ((*puVar2 == 0xffffffff) &&
       (puVar5 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x14;
      puVar5[1] = 0xffffffff;
      sub_main_0010018C(puVar5 + 2,data_005DA520,0x14,0xffffffff);
    }
    uVar6 = sub_main_00184910(*puVar2 * 0x14);
    puVar4[-6] = uVar6;
    uVar7 = 0;
    if (*puVar2 != 0) {
      do {
        puVar5 = (undefined4 *)(puVar4[-6] + uVar7 * 0x14);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = uVar3;
          puVar5[1] = puVar4[1];
          *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar4 + 2);
          puVar5[3] = puVar4[3];
          *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(puVar4 + 4);
          *puVar5 = uVar1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *puVar2);
    }
  }
  puVar4 = (undefined4 *)sub_main_0028D374(data_00533F10,data_0029F3E0,data_00501B20);
  *(undefined4 * *)puVar4 = data_0066DFA4;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 3,1);
  uVar1 = data_005D7E9C;
  *puVar4 = data_005D7E9C;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 5,1);
  *puVar4 = uVar1;
  puVar4[-4] = puVar4[1];
  *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar4 + 2);
  puVar4[-2] = puVar4[3];
  *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar4 + 4);
  puVar4[-6] = 0;
  sub_main_0028D1F8(data_00501B94,puVar4 + -8);
  if (1 < *puVar2) {
    if ((*puVar2 == 0xffffffff) &&
       (puVar5 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x14;
      puVar5[1] = 0xffffffff;
      sub_main_0010018C(puVar5 + 2,data_005DA674,0x14,0xffffffff);
    }
    uVar6 = sub_main_00184910(*puVar2 * 0x14);
    puVar4[-6] = uVar6;
    uVar7 = 0;
    if (*puVar2 != 0) {
      do {
        puVar5 = (undefined4 *)(puVar4[-6] + uVar7 * 0x14);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = uVar3;
          puVar5[1] = puVar4[1];
          *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(puVar4 + 2);
          puVar5[3] = puVar4[3];
          *(undefined1 *)(puVar5 + 4) = *(undefined1 *)(puVar4 + 4);
          *puVar5 = uVar1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *puVar2);
    }
  }
  return ((ulonglong)(data_0029FE4C) << 32 | (ulonglong)(u32)(puVar4 + -8));
}

