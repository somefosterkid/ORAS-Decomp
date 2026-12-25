//! 0x0052FDCC sub_main_0052FDCC
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" int sub_main_00133150(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern u8 data_006124E0[];
extern int data_001F0654;
extern undefined4 data_005D6184;
extern undefined4 data_005D645C;
extern "C" void sub_main_0052FDCC(u8 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5; undefined4 *uVar5_p;
  uint uVar6;
  int iVar7;
  
  iVar7 = ((int)data_006124E0);
  if ((*(int *)(((int)data_006124E0) + 0xa4) == -1) &&
     (puVar4 = (undefined4 *)sub_main_00184910(((int)0xE3A01502)), puVar4 != (undefined4 *)0x0)) {
    *puVar4 = 300;
    puVar4[1] = 0xffffffff;
    sub_main_0010018C(puVar4 + 2,data_001F0654,300,0xffffffff);
  }
  uVar5_p = sub_main_00184910(*(int *)(iVar7 + 0xa4) * 300);
  *(undefined4 * *)(param_1 + 8) = uVar5_p;
  uVar2 = data_005D645C;
  uVar1 = data_005D6184;
  uVar5 = ((undefined4)&data_001F0654);
  uVar6 = 0;
  if (*(int *)(iVar7 + 0xa4) != 0) {
    do {
      iVar7 = *(int *)(param_1 + 8) + uVar6 * 300;
      if (iVar7 != 0) {
        { int sb0 = iVar7 + 0x8; *(undefined4 *)(iVar7 + 4) = uVar5;
        *(undefined4 *)(sb0 + 0x0) = uVar1;
        *(undefined4 *)(sb0 + 0x4) = 0;
        *(undefined4 *)(sb0 + 0xC) = 0xffffffff;
        *(undefined4 *)(sb0 + 0x8) = 0;
        sub_main_00133150(iVar7 + 0xc);
        *(undefined4 *)(sb0 + 0x10) = uVar2; }
        *(undefined1 *)(iVar7 + 0x1c) = 0;
        *(undefined4 *)(iVar7 + 0x20) = *(undefined4 *)(param_1 + 0x158);
        *(undefined4 *)(iVar7 + 0x24) = 0;
        *(undefined4 *)(iVar7 + 0x28) = 0;
        *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar7 + 0x20);
        if ((*(char *)(((int)data_006124E0) + 4) == '\0') && (*(int *)(iVar7 + 0x2c) != 0x40000000)) {
          uVar3 = 1;
        }
        else {
          uVar3 = 0;
        }
        *(undefined1 *)(iVar7 + 0x2C) = uVar3;
        *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(param_1 + 0x34);
        sub_00145334(iVar7 + 0x38,param_1 + 0x38,0x78);
        sub_00145334(iVar7 + 0xb0,param_1 + 0x1e8,0x78);
        *(undefined4 *)(iVar7 + 0x128) = *(undefined4 *)(param_1 + 0x260);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(((int)data_006124E0) + 0xa4));
  }
  return;
}

