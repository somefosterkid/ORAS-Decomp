//! DllGts:0x00011AD0 sub_DllGts_00011AD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_0000018C(...);
extern "C" int sub_DllGts_000001A4(int);
extern "C" int sub_DllGts_000001DC(undefined4 *);
extern int data_00020050;
extern undefined4 data_00020080;
extern "C" int sub_DllGts_00011AD0(s32 unused, undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = ((int)&data_00020050);
  puVar4 = (undefined4 *)param_1[0x2c];
  for (puVar3 = (undefined4 *)param_1[0x2b]; puVar3 != puVar4; puVar3 = puVar3 + 10) {
    (**(code **)*puVar3)(puVar3);
  }
  sub_DllGts_0000018C(param_1[0x2b]);
  puVar4 = (undefined4 *)param_1[0x29];
  for (puVar3 = (undefined4 *)param_1[0x28]; puVar3 != puVar4; puVar3 = puVar3 + 2) {
    (**(code **)*puVar3)(puVar3);
  }
  sub_DllGts_0000018C(param_1[0x28]);
  uVar1 = ((undefined4)&data_00020080);
  param_1[0x16] = ((undefined4)&data_00020080);
  sub_DllGts_0000018C(param_1[0x18]);
  param_1[0x11] = uVar1;
  sub_DllGts_0000018C(param_1[0x13]);
  iVar2 = sub_DllGts_000001DC(param_1 + 9);
  iVar2 = sub_DllGts_000001A4(iVar2 + -0xc);
  return iVar2 + -0x18;
}

