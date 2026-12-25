//@flags: fpreg
//! DllGts:0x0000E300 sub_DllGts_0000E300
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_0001DBDC[];
extern "C" undefined4 sub_DllGts_000001F4(...);
extern "C" void sub_DllGts_000001FC(u32 a, u32 b, u32 c);
extern "C" int sub_DllGts_00000294(...);
extern "C" undefined4 sub_DllGts_000002A4(...);
extern "C" int sub_DllGts_000002D4(...);
extern "C" int sub_DllGts_000005E4(...);
extern "C" int sub_DllGts_000009F4(...);
extern "C" undefined4 sub_DllGts_00000B5C(...);
extern "C" void sub_DllGts_0000E300(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5, undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9,int param_10)
{
  int param_1_c = param_1;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 auStack_dc [14];
  int iStack_a4;
  undefined4 uStack_9c;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_7c;
  float fStack_78;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined4 uStack_44;
  
  sub_DllGts_000005E4(&uStack_e8,data_DllGts_0001DBDC,0x54);
  uStack_e8 = *(undefined4 *)(*(int *)(param_1_c + 8) + 4);
  uStack_9c = *(undefined4 *)(param_1_c + 0xc);
  iStack_a4 = param_1_c;
  sub_DllGts_000005E4(auStack_94,&uStack_e8,0x54);
  uStack_90 = sub_DllGts_000002A4(param_2,param_3);
  iStack_88 = param_5;
  uStack_5e = 1;
  uStack_5d = 1;
  uStack_44 = param_9;
  if (param_10 < 6) {
    fStack_78 = 0.0;
    iStack_7c = param_10;
  }
  else {
    fVar4 = (float)(int)(param_10);
    fStack_78 = (float)(int)(param_10 + -5);
    iStack_7c = (u32)(fVar4 - fStack_78);
  }
  *(undefined4 *)(param_1_c + 0x18) = param_6;
  *(short *)(param_1_c + 0x1c) = (short)param_7;
  *(undefined4 *)(param_1_c + 0x28) = param_3;
  *(undefined4 *)(param_1_c + 0x10) = 2;
  *(undefined4 *)(param_1_c + 0x14) = param_2;
  iStack_84 = param_7 + 1;
  *(undefined4 *)(param_1_c + 0x20) = param_8;
  iStack_8c = param_4;
  if (param_5 < 10) {
    uVar3 = sub_DllGts_000001F4(*(undefined4 *)(param_1_c + 0x14));
    iVar2 = 0;
    if (0 < param_5) {
      do {
        sub_DllGts_000009F4(&uStack_e4,uVar3,*(undefined4 *)(param_1_c + 0x28),
                            *(undefined4 *)(param_4 + iVar2 * 0x1c));
        iVar1 = param_1_c + iVar2 * 0xc;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(iVar1 + 0x68) = uStack_e4;
        *(undefined4 *)(iVar1 + 0x6c) = uStack_e0;
        *(undefined4 *)(iVar1 + 0x70) = auStack_dc[0];
      } while (iVar2 < param_5);
    }
  }
  else {
    sub_DllGts_000001FC(0, 0, 0);
  }
  iVar2 = sub_DllGts_00000294(0xe0,*(undefined4 *)(*(int *)(param_1_c + 8) + 4));
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = sub_DllGts_00000B5C(iVar2,auStack_94,1);
  }
  *(undefined4 *)(param_1_c + 4) = uVar3;
  uVar3 = sub_DllGts_000001F4(*(undefined4 *)(param_1_c + 0x14));
  iVar2 = 0;
  do {
    sub_DllGts_000009F4(auStack_dc,uVar3,*(undefined4 *)(param_1_c + 0x28),
                        *(undefined4 *)(param_4 + iVar2 * 0x1c));
    auStack_dc[0] = *(undefined4 *)(param_1_c + iVar2 * 0xc + 0x68);
    sub_DllGts_000002D4(uVar3,*(undefined4 *)(param_1_c + 0x28),
                        *(undefined4 *)(param_4 + iVar2 * 0x1c),auStack_dc);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 8);
  *(undefined1 *)(param_1_c + 100) = 0;
  return;
}

