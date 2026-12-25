//! 0x00167B0C sub_main_00167B0C
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00167A7C(char *);
extern "C" undefined4 sub_main_001749BC(undefined4 *, int);
extern "C" undefined4 sub_main_001757F8(int, int, int, int, int, int, int, int);
extern "C" ulonglong sub_main_00175CE0(...);
extern "C" void sub_main_00167B0C(u8 *param_1,undefined4 param_2,int param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  sub_main_00167A7C(acStack_80);
  if (param_3 != 0) {
    sub_00145334(acStack_80,param_3,0x4c);
  }
  uVar3 = ((undefined4)0x3F800000);
  uVar1 = ((undefined4)0x0);
  *(char *)(param_1 + 4) = acStack_80[0];
  *(undefined4 *)(param_1 + 0x10) = uStack_70;
  *(undefined4 *)(param_1 + 8) = uStack_3c;
  *(undefined4 *)(param_1 + 0x14) = uStack_74;
  if ((acStack_80[0] == '\x01') ||
     ((acStack_80[0] == '\x02' && (*(char *)(param_1 + 0xc) == '\x01')))) {
    int xo_r1_00;
    (float)(int)(uStack_7c);
    (float)(int)(uStack_78);
    sub_main_00175CE0(param_1 + 0x24);
    iVar2 = xo_r1_00;
  }
  else {
    ulonglong xo_r1_64;
    (float)(int)(uStack_7c);
    (float)(int)(uStack_78);
    xo_r1_64 = sub_main_00175CE0(param_1 + 0x24);
    iVar2 = (u32)(xo_r1_64 >> 32);
  }
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  *(undefined4 *)(iVar2 + 0x18) = uVar3;
  iVar2 = iStack_64;
  if (iStack_64 == 0) {
    iVar2 = iStack_60;
  }
  if (iStack_64 == 0 && iVar2 == 0) {
    uStack_1c = 0;
    uStack_2c = uStack_7c;
    uStack_30 = uStack_78;
    uStack_28 = ((u32)((short)uStack_70) << 16 | (u32)(u16)((short)uStack_74));
    uStack_24 = uStack_6c;
    uStack_20 = uStack_68;
    uVar1 = sub_main_001749BC(&uStack_30,param_2);
  }
  else {
    uVar1 = sub_main_001757F8(param_2,uStack_78,uStack_7c,uStack_74,uStack_70,iStack_64,iStack_60,
                              uStack_38);
  }
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

