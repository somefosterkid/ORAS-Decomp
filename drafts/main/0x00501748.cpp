//! 0x00501748 sub_main_00501748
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
extern int data_002290A8;
extern undefined4 data_00100000;
extern int data_0066DFD8;
extern undefined4 data_00501B30[];
extern int data_0066DD5C;
extern undefined4 data_00237944;
extern int data_0024CFCC;
extern int data_00730055;
extern int data_0044024D;
extern undefined4 data_00690074;
extern int data_0063006E;
extern uint data_0050027C[];
extern undefined4 data_0072006F;
extern int data_00460278;
extern int data_00501BA4;
extern int data_00740053;
extern undefined4 data_00650072[];
extern undefined4 data_006D0061;
extern int data_0061004D;
extern int data_0061006E;
extern int data_00650067;
extern undefined4 data_00501BC0[];
extern undefined4 data_0066DE68;
extern int data_00228258;
extern int data_00501E34;
extern int data_00501E38;
extern undefined4 data_00501E40;
extern int data_00501E44;
extern int data_00534498;
extern int data_0066DF70;
extern undefined4 data_005D7E30[];
extern undefined4 data_005DA520;
extern int data_0029F3E0;
extern int data_00533F10;
extern "C" void sub_main_00303F80(...);  //retcall
extern "C" undefined8 sub_main_00501748(undefined4 *param_1)
{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar1 = data_00100000;
  *param_1 = data_002290A8;
  sub_main_0018B1A0(data_0066DFD8,0x20000000,uVar1);
  uVar1 = data_00237944;
    sub_main_00303F80();  //retcall
  puVar4 = data_00501B30;
  data_00501B30[1] = data_0066DD5C;
  puVar4[2] = 0x400;
  *puVar4 = uVar1;
  sub_main_002281B8(data_0024CFCC,((int *)"U"),0);
  puVar4 = (undefined4 *)sub_main_0028D374(data_0044024D,data_00730055,data_00100000);
  *(undefined4 * *)puVar4 =((undefined4 *)" {]");
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 3,1);
  uVar1 = data_00690074;
  *puVar4 = data_00690074;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 5,1);
  *puVar4 = uVar1;
  puVar4[-4] = puVar4[1];
  *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar4 + 2);
  puVar4[-2] = puVar4[3];
  *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar4 + 4);
  puVar4[-6] = 0;
  sub_main_0028D1F8(data_0063006E,puVar4 + -8);
  uVar3 = data_0072006F;
  puVar2 = data_0050027C;
  if (1 < *data_0050027C) {
    if ((*data_0050027C == 0xffffffff) &&
       (puVar5 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x14;
      puVar5[1] = 0xffffffff;
      sub_main_0010018C(puVar5 + 2,data_00460278,0x14,0xffffffff);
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
  puVar4 = (undefined4 *)sub_main_0028D374(data_00740053,data_00501BA4,data_00100000);
  *(undefined4 * *)puVar4 = data_00650072;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 3,1);
  *puVar4 = data_006D0061;
  uVar1 = data_006D0061;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 5,1);
  *puVar4 = uVar1;
  puVar4[-4] = puVar4[1];
  *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar4 + 2);
  puVar4[-2] = puVar4[3];
  *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar4 + 4);
  puVar4[-6] = 0;
  sub_main_0028D1F8(data_0063006E,puVar4 + -8);
  if (1 < *puVar2) {
    if ((*puVar2 == 0xffffffff) &&
       (puVar5 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x14;
      puVar5[1] = 0xffffffff;
      sub_main_0010018C(puVar5 + 2,data_0061004D,0x14,0xffffffff);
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
  puVar4 = (undefined4 *)sub_main_0028D374(data_00650067,data_0061006E,data_00100000);
  *(undefined4 * *)puVar4 = data_00501BC0;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 3,1);
  uVar1 = data_0066DE68;
  *puVar4 = data_0066DE68;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 5,1);
  *puVar4 = uVar1;
  puVar4[-4] = puVar4[1];
  *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar4 + 2);
  puVar4[-2] = puVar4[3];
  *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar4 + 4);
  puVar4[-6] = 0;
  sub_main_0028D1F8(data_0063006E,puVar4 + -8);
  if (1 < *puVar2) {
    if ((*puVar2 == 0xffffffff) &&
       (puVar5 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x14;
      puVar5[1] = 0xffffffff;
      sub_main_0010018C(puVar5 + 2,data_00228258,0x14,0xffffffff);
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
  puVar4 = (undefined4 *)sub_main_0028D374(data_00501E38,data_00501E34,data_00100000);
  *(undefined4 * *)puVar4 =((undefined4 *)"@|]");
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 3,1);
  uVar1 = data_00501E40;
  *puVar4 = data_00501E40;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 5,1);
  *puVar4 = uVar1;
  puVar4[-4] = puVar4[1];
  *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar4 + 2);
  puVar4[-2] = puVar4[3];
  *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar4 + 4);
  puVar4[-6] = 0;
  sub_main_0028D1F8(data_0063006E,puVar4 + -8);
  if (1 < *puVar2) {
    if ((*puVar2 == 0xffffffff) &&
       (puVar5 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x14;
      puVar5[1] = 0xffffffff;
      sub_main_0010018C(puVar5 + 2,data_00501E44,0x14,0xffffffff);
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
  puVar4 = (undefined4 *)sub_main_0028D374(data_0066DF70,data_00534498,data_00100000);
  *(undefined4 * *)puVar4 = data_005D7E30;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 3,1);
  uVar1 = data_005DA520;
  *puVar4 = data_005DA520;
  puVar4 = (undefined4 *)sub_main_00237B28(puVar4 + 5,1);
  *puVar4 = uVar1;
  puVar4[-4] = puVar4[1];
  *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar4 + 2);
  puVar4[-2] = puVar4[3];
  *(undefined1 *)(puVar4 + -1) = *(undefined1 *)(puVar4 + 4);
  puVar4[-6] = 0;
  sub_main_0028D1F8(data_0063006E,puVar4 + -8);
  if (1 < *puVar2) {
    if ((*puVar2 == 0xffffffff) &&
       (puVar5 = (undefined4 *)sub_main_0020489C(0xfffffff4), puVar5 != (undefined4 *)0x0)) {
      *puVar5 = 0x14;
      puVar5[1] = 0xffffffff;
      sub_main_0010018C(puVar5 + 2,data_0029F3E0,0x14,0xffffffff);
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
  return ((ulonglong)(data_00533F10) << 32 | (ulonglong)(u32)(puVar4 + -8));
}

