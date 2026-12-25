//@flags: fpreg
//! DllStatus:0x0000A17C sub_DllStatus_0000A17C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllStatus_00000200(...);
extern "C" undefined4 sub_DllStatus_000003C8(...);
extern "C" int sub_DllStatus_000005D8(...);
extern "C" int sub_DllStatus_000005E0(...);
extern "C" undefined4 sub_DllStatus_000005F0(...);
extern "C" int sub_DllStatus_00000A48(...);
extern "C" int sub_DllStatus_00000A70(...);
extern u32 data_00015530[];
extern "C" void sub_DllStatus_0000A17C(int param_1, undefined4 param_2, int param_3)
{
  int param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = sub_DllStatus_00000200(param_1_c + 8,0);
  const u32 *d = data_00015530;
  uVar3 = d[8];
  d += 3;
  uVar5 = d[0];
  uVar4 = d[1];
  uVar2 = sub_DllStatus_000003C8(param_1_c + 8);
  sub_DllStatus_00000A48(uVar2,uVar1,2,uVar4,param_3);
  uVar2 = sub_DllStatus_000003C8(param_1_c + 8);
  sub_DllStatus_00000A48(uVar2,uVar1,6,uVar4,param_3 + 0x2e);
  uVar2 = sub_DllStatus_000003C8(param_1_c + 8);
  sub_DllStatus_00000A48(uVar2,uVar1,0x30,uVar5,0x2b);
  uVar2 = sub_DllStatus_000003C8(param_1_c + 8);
  sub_DllStatus_000005D8(uVar2,uVar1,0x30);
  if (param_3 == 0x25) {
    uVar2 = sub_DllStatus_000005F0(param_2,0);
    uVar4 = sub_DllStatus_000003C8(param_1_c + 8);
    sub_DllStatus_000005E0(uVar4,uVar1,0x2e);
    uVar4 = sub_DllStatus_000003C8(param_1_c + 8);
    sub_DllStatus_000005E0(uVar4,uVar1,0x30);
    uVar4 = sub_DllStatus_000003C8(param_1_c + 8);
    sub_DllStatus_00000A70(uVar4,uVar1,uVar5,uVar3,0x2e,0x2a,uVar2,2,0,1,1);
  }
  else if (param_3 == 0x26) {
    uVar2 = sub_DllStatus_000005F0(param_2,1);
    uVar4 = sub_DllStatus_000003C8(param_1_c + 8);
    sub_DllStatus_000005E0(uVar4,uVar1,0x2e);
    uVar4 = sub_DllStatus_000003C8(param_1_c + 8);
    sub_DllStatus_000005E0(uVar4,uVar1,0x30);
    uVar4 = sub_DllStatus_000003C8(param_1_c + 8);
    sub_DllStatus_00000A70(uVar4,uVar1,uVar5,uVar3,0x2e,0x2a,uVar2,1,0,1,1);
  }
  else {
    uVar2 = sub_DllStatus_000003C8(param_1_c + 8);
    sub_DllStatus_000005D8(uVar2,uVar1,0x2e);
  }
  *(int *)(param_1_c + 0x1c) = param_3;
}
