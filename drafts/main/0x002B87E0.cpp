//! 0x002B87E0 sub_main_002B87E0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00102868(...);
extern "C" int sub_main_00123FA8(int *, undefined1 *, int);
extern "C" int sub_main_001F451C(int *, int);
extern "C" int sub_main_002B8CD0(u8 *, undefined4 *, int *, int, int);
extern "C" int sub_main_004B2088(u8 *, undefined4 *, int, int);
extern int data_002B8904;
extern u32 data_002B8924[];
extern "C" int sub_main_002B87E0(u8 *param_1,undefined4 *param_2,uint param_3,uint param_4,uint param_5)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint ua_r4;
  int ua_r5;
  uint ua_r6;
  uint ua_r10;
  bool in_ZR;
  byte in_CY;
  bool bVar4;
  int aiStack_b8 [6];
  undefined1 auStack_a0 [132];
  
  bVar4 = false;
  if (in_ZR) {
    uVar3 = (ua_r10 >> (param_1 & 0xff) ^ 0x2b85fc) & 0x1f;
    uVar3 = (ua_r6 >> uVar3 | ua_r6 << 0x20 - uVar3) - ua_r5 & 0x1f;
    param_1 = param_3 >> uVar3 | param_3 << 0x20 - uVar3;
    in_CY = param_4 <= param_1;
    param_1 = param_1 - param_4;
    bVar4 = param_1 == 0;
  }
  if (bVar4) {
    param_1 = ((uint)in_CY << 0x1f | ua_r4 >> 1) - (u8 *)param_2;
    uVar3 = param_1 & 0x1f;
    param_1 = param_1 & (ua_r4 >> uVar3 | ua_r4 << 0x20 - uVar3);
  }
  iVar1 = sub_main_004B2088(param_1,param_2,param_4,param_5);
  if (-1 < iVar1) {
    if (param_5 != 0) {
      puVar2 = param_2 + -1;
      if ((param_5 & 1) != 0) {
        *param_2 = 0;
        puVar2 = param_2;
      }
      for (uVar3 = param_5 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar2[1] = 0;
        puVar2 = puVar2 + 2;
        *puVar2 = 0;
      }
    }
    *(char *)(param_1 + 0x1b) = (char)param_3;
    sub_main_00102868(auStack_a0,0x40,&data_002B8904,param_3);
    aiStack_b8[1] = 0;
    aiStack_b8[0] = *data_002B8924;
    *(int *)((int)aiStack_b8 + *(int *)(aiStack_b8[0] + -0x30)) = data_002B8924[3];
    aiStack_b8[4] = 0;
    aiStack_b8[5] = 0;
    aiStack_b8[2] = 0;
    aiStack_b8[3] = 0;
    iVar1 = sub_main_00123FA8(aiStack_b8 + 1,auStack_a0,1);
    if (-1 < iVar1) {
      iVar1 = sub_main_002B8CD0(param_1,param_2,aiStack_b8,param_4,param_5);
    }
    sub_main_001F451C(aiStack_b8,0);
  }
  return iVar1;
}

