//@flags: fpreg
//! DllGts:0x0000E510 sub_DllGts_0000E510
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_0001DA88[];
extern u8 data_DllGts_0001DBDC[];
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_00000294(...);
extern "C" undefined4 sub_DllGts_000002A4(...);
extern "C" int sub_DllGts_000002D4(...);
extern "C" int sub_DllGts_000005E4(...);
extern "C" undefined4 sub_DllGts_0000098C(...);
extern "C" undefined4 sub_DllGts_00000994(...);
extern "C" int sub_DllGts_000009F4(...);
extern "C" undefined4 sub_DllGts_00000B5C(...);
extern "C" void sub_DllGts_000026C4(int param_1,int param_2);
extern "C" void sub_DllGts_0000E510(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5, int param_6,int param_7,undefined8 param_8,int param_9)
{
  int param_1_c = param_1;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 auStack_e4 [14];
  int iStack_ac;
  undefined4 uStack_a4;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_84;
  float fStack_80;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined4 uStack_4c;
  
  sub_DllGts_000005E4(&uStack_f0,data_DllGts_0001DBDC,0x54);
  uStack_f0 = *(undefined4 *)(*(int *)(param_1_c + 8) + 4);
  uStack_a4 = *(undefined4 *)(param_1_c + 0xc);
  iStack_ac = param_1_c;
  sub_DllGts_000005E4(auStack_9c,&uStack_f0,0x54);
  uStack_98 = sub_DllGts_000002A4(param_2,param_3);
  iStack_94 = param_5;
  iStack_90 = param_6;
  uStack_66 = 1;
  uStack_65 = 1;
  uStack_4c = (undefined4)((ulonglong)param_8 >> 0x20);
  if (param_9 < 6) {
    fStack_80 = 0.0;
    iStack_84 = param_9;
  }
  else {
    fVar5 = (float)(int)(param_9);
    fStack_80 = (float)(int)(param_9 + -5);
    iStack_84 = (u32)(fVar5 - fStack_80);
  }
  if (param_4 < 2) {
    iVar1 = sub_DllGts_00000294(0x28,*(undefined4 *)(*(int *)(param_1_c + 8) + 4));
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = sub_DllGts_0000098C(8);
      uStack_ec = 5;
      uStack_f0 = 0;
      uVar2 = sub_DllGts_00000994(iVar1,uVar2,0x77,*(undefined4 *)(*(int *)(param_1_c + 8) + 4));
    }
    *(undefined4 *)(param_1_c + 0x24) = uVar2;
  }
  *(uint *)(param_1_c + 0x10) = param_4;
  *(short *)(param_1_c + 0x1e) = (short)param_7;
  *(undefined4 *)(param_1_c + 0x28) = param_3;
  *(undefined4 *)(param_1_c + 0x14) = param_2;
  *(int *)(param_1_c + 0x2c) = (int)param_8;
  switch(param_4) {
  case 0:
    if (*(char *)(param_1_c + 0xe8) != '\0') {
      if (*(char *)(param_1_c + 0xe8) == '\x01') {
        iStack_8c = 0x1c;
      }
      else {
        iStack_8c = 0x10;
      }
      break;
    }
  case 4:
    iStack_8c = 0xc;
    break;
  case 1:
    uVar3 = *(uint *)(data_DllGts_0001DA88 + (param_7 * 4));
    goto code_r0x0000e6a4;
  case 2:
    uVar3 = (uint)*(ushort *)(param_1_c + 0x1c);
code_r0x0000e6a4:
    iStack_8c = uVar3 + 1;
    break;
  case 3:
    iStack_8c = 4;
    break;
  default:
    sub_DllGts_000001FC(0, 0, 0);
    iStack_8c = 0;
  }
  sub_DllGts_000026C4(param_1_c,param_4);
  if (param_6 < 10) {
    uVar2 = sub_DllGts_000001F4(*(undefined4 *)(param_1_c + 0x14));
    iVar1 = 0;
    if (0 < param_6) {
      do {
        sub_DllGts_000009F4(&uStack_ec,uVar2,*(undefined4 *)(param_1_c + 0x28),
                            *(undefined4 *)(param_5 + iVar1 * 0x1c));
        iVar4 = param_1_c + iVar1 * 0xc;
        iVar1 = iVar1 + 1;
        *(undefined4 *)(iVar4 + 0x68) = uStack_ec;
        *(undefined4 *)(iVar4 + 0x6c) = uStack_e8;
        *(undefined4 *)(iVar4 + 0x70) = auStack_e4[0];
      } while (iVar1 < param_6);
    }
  }
  else {
    sub_DllGts_000001FC(0, 0, 0);
  }
  iVar1 = sub_DllGts_00000294(0xe0,*(undefined4 *)(*(int *)(param_1_c + 8) + 4));
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_DllGts_00000B5C(iVar1,auStack_9c,1);
  }
  *(undefined4 *)(param_1_c + 4) = uVar2;
  uVar2 = sub_DllGts_000001F4(*(undefined4 *)(param_1_c + 0x14));
  iVar1 = 0;
  do {
    sub_DllGts_000009F4(auStack_e4,uVar2,*(undefined4 *)(param_1_c + 0x28),
                        *(undefined4 *)(param_5 + iVar1 * 0x1c));
    auStack_e4[0] = *(undefined4 *)(param_1_c + iVar1 * 0xc + 0x68);
    sub_DllGts_000002D4(uVar2,*(undefined4 *)(param_1_c + 0x28),
                        *(undefined4 *)(param_5 + iVar1 * 0x1c),auStack_e4);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  *(undefined1 *)(param_1_c + 100) = 0;
  return;
}

