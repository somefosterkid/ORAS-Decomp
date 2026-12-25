//! 0x002AF608 sub_main_002AF608
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171F48(void);
extern "C" undefined4 sub_main_00184910(int param_1);
extern "C" void sub_main_0028D1F8(int, undefined4 *);
extern "C" undefined4 * sub_main_0028D374(...);
extern "C" void sub_main_004F2DCC(...);
extern int data_005D8094;
extern undefined4 data_006126A8;
extern undefined4 data_005DAC94;
extern uint data_005D804C[];
extern undefined4 data_002AF7E4[];
extern "C" undefined4 * sub_main_002AF608(undefined4 *param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  *param_1 = data_005D8094;
  param_1[1] = 0;
  puVar2 = (undefined4 *)sub_main_0028D374(param_1 + 2);
  uVar5 = data_006126A8;
  *puVar2 = data_006126A8;
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)((int)puVar2 + 0xd);
  uVar3 = data_005DAC94;
  puVar2[2] = 0;
  sub_main_0028D1F8(uVar3,puVar2);
  puVar1 = data_005D804C;
  if ((s32)1 < (s32)(*data_005D804C)) {
    if (*data_005D804C == 0xffffffff) {
      sub_main_004F2DCC();
    }
    uVar3 = sub_main_00184910(*puVar1);
    puVar2[2] = uVar3;
    uVar4 = 0;
    if (*puVar1 != 0) {
      do {
        if ((undefined1 *)(puVar2[2] + uVar4) != (undefined1 *)0x0) {
          *(undefined1 *)(puVar2[2] + uVar4) = *(undefined1 *)((int)puVar2 + 0xd);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *puVar1);
    }
  }
  puVar2 = (undefined4 *)sub_main_0028D374(puVar2 + 4);
  *puVar2 = uVar5;
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)((int)puVar2 + 0xd);
  uVar5 = data_005DAC94;
  puVar2[2] = 0;
  sub_main_0028D1F8(uVar5,puVar2);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC();
    }
    uVar5 = sub_main_00184910(*puVar1);
    puVar2[2] = uVar5;
    uVar4 = 0;
    if (*puVar1 != 0) {
      do {
        if ((undefined1 *)(puVar2[2] + uVar4) != (undefined1 *)0x0) {
          *(undefined1 *)(puVar2[2] + uVar4) = *(undefined1 *)((int)puVar2 + 0xd);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *puVar1);
    }
  }
  puVar2 = (undefined4 *)sub_main_0028D374(puVar2 + 4);
  *(undefined4 * *)puVar2 = data_002AF7E4;
  puVar2[3] = puVar2[4];
  uVar5 = data_005DAC94;
  puVar2[2] = 0;
  sub_main_0028D1F8(uVar5,puVar2);
  if (1 < *puVar1) {
    if (*puVar1 == 0xffffffff) {
      sub_main_004F2DCC(0xfffffffc);
    }
    uVar5 = sub_main_00184910(*puVar1 << 2);
    puVar2[2] = uVar5;
    uVar4 = 0;
    if (*puVar1 != 0) {
      do {
        puVar7 = (undefined4 *)(puVar2[2] + uVar4 * 4);
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = puVar2[4];
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *puVar1);
    }
  }
  iVar6 = sub_main_00171F48();
  if (iVar6 == 0) {
    *(undefined1 *)(puVar2 + -5) = 0;
  }
  else {
    *(undefined1 *)(puVar2[-6] + iVar6) = 0;
  }
  iVar6 = sub_main_00171F48();
  if (iVar6 == 0) {
    *(undefined1 *)(puVar2 + -1) = 0;
  }
  else {
    *(undefined1 *)(puVar2[-2] + iVar6) = 0;
  }
  return puVar2 + -10;
}

