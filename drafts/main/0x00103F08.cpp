//@flags: fpregO2
//! 0x00103F08 sub_main_00103F08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005BFAC0[];
extern undefined4 data_005E1DB8[];
extern "C" undefined4 sub_main_00103E3C(int);
extern "C" int sub_main_00303262(undefined4 *, int, int);
extern "C" int sub_main_0030329A(undefined4 *);
extern "C" int sub_main_00303304(...);
extern "C" undefined4 *sub_main_00303B3C(int, int, int, int);
extern "C" undefined8 sub_main_00103F08(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)
{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  
  uStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  uVar2 = sub_main_00103E3C(param_2);
  puVar3 = (undefined4 *)sub_main_00303B3C(param_1,uVar2,0,param_3);
  *(undefined4 * *)puVar3 = data_005E1DB8;
  if (puVar3[5] == ((int)data_005BFAC0)) goto LAB_0010403a;
  *(undefined1 *)(puVar3 + 6) = 1;
  sub_main_00303262(&uStack_20,param_2,2);
  uVar5 = 0;
  uVar6 = 0xff;
  do {
    iVar4 = sub_main_00303304(puVar3,0x10,uVar5 & 0xff);
    if (iVar4 != 0) goto LAB_00103f66;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0xff);
  goto LAB_00103f72;
LAB_00103fe0:
  while ((uVar5 < uVar6 && (iVar4 = sub_main_00303304(puVar3,8,uVar6 & 0xff), iVar4 == 0))) {
    uVar6 = uVar6 - 1;
  }
  goto LAB_00103fec;
LAB_00103f66:
  while ((uVar5 < uVar6 && (iVar4 = sub_main_00303304(puVar3,0x10,uVar6 & 0xff), iVar4 == 0))) {
    uVar6 = uVar6 - 1;
  }
LAB_00103f72:
  puVar3[8] = uVar6;
  puVar3[7] = uVar5;
  puVar7 = (undefined1 *)puVar3[0xb];
  for (; uVar5 <= uVar6; uVar5 = uVar5 + 1) {
    if ((uVar5 - 0x61 < 0x1a) && (iVar4 = sub_main_00303304(puVar3,0x10,uVar5 & 0xff), iVar4 != 0)) {
      uStack_18 = uVar5 - 0x20;
      iVar4 = sub_main_00303304(puVar3,8,uStack_18 & 0xff);
      if (iVar4 == 0) goto LAB_00103fac;
      uVar1 = (undefined1)uStack_18;
    }
    else {
LAB_00103fac:
      uVar1 = (undefined1)uVar5;
    }
    *puVar7 = uVar1;
    puVar7 = puVar7 + 1;
  }
  uVar5 = 0;
  uVar6 = 0xff;
  do {
    iVar4 = sub_main_00303304(puVar3,8,uVar5 & 0xff);
    if (iVar4 != 0) goto LAB_00103fe0;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0xff);
LAB_00103fec:
  puVar3[10] = uVar6;
  puVar3[9] = uVar5;
  puVar7 = (undefined1 *)puVar3[0xc];
  for (; uVar5 <= uVar6; uVar5 = uVar5 + 1) {
    if ((uVar5 - 0x41 < 0x1a) && (iVar4 = sub_main_00303304(puVar3,8,uVar5 & 0xff), iVar4 != 0)) {
      uStack_18 = uVar5 + 0x20;
      iVar4 = sub_main_00303304(puVar3,0x10,uStack_18 & 0xff);
      if (iVar4 == 0) goto LAB_00104028;
      uVar1 = (undefined1)uStack_18;
    }
    else {
LAB_00104028:
      uVar1 = (undefined1)uVar5;
    }
    *puVar7 = uVar1;
    puVar7 = puVar7 + 1;
  }
  sub_main_0030329A(&uStack_20);
LAB_0010403a:
  return ((ulonglong)(uStack_20) << 32 | (ulonglong)(u32)(puVar3));
}

