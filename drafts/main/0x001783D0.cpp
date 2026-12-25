//@flags: fpreg
//! 0x001783D0 sub_main_001783D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_0062BA28[];
extern uint data_00695AA8[];
extern "C" byte *sub_main_0017E4A4(byte *, undefined4 *);
extern "C" byte *sub_main_0017E5C4(byte *, byte *);
extern "C" int sub_main_0017E7C0(byte *, int);
extern "C" void sub_main_001783D0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, uint param_5)
{
  char *pcVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *a1;
  uint *a0;
  uint uVar4;
  
  *param_1 = param_2;
  param_1[8] = param_5 & 0xff;
  param_1[6] = param_3;
  param_1[7] = param_4;
  sub_main_0017E7C0((byte *)(param_1 + 3),4);
  pcVar1 = data_0062BA28;
  if (*data_0062BA28 == '\0') {
    sub_main_0017E7C0((byte *)data_00695AA8,4);
    *pcVar1 = '\x01';
  }
  a0 = data_00695AA8;
  a1 = (byte *)0x0;
  do {
    a1 = (byte *)sub_main_0017E5C4((byte *)a0,a1);
    if (a1 == (byte *)0x0) goto LAB_001784f4;
  } while ((param_1 < *(undefined4 **)(a1 + 0x18)) || (*(undefined4 **)(a1 + 0x1c) <= param_1));
  pbVar2 = (byte *)sub_main_0017E4A4(a1 + 0xc,param_1);
  if (pbVar2 == (byte *)0x0) {
    pbVar2 = a1;
  }
  a0 = (uint *)(pbVar2 + 0xc);
LAB_001784f4:
  puVar3 = (uint *)((uint)*(ushort *)((int)a0 + 10) + (int)param_1);
  if (*a0 != 0) {
    uVar4 = a0[1];
    puVar3[1] = 0;
    *puVar3 = uVar4;
    *(undefined4 **)(a0[1] + (uint)*(ushort *)((int)a0 + 10) + 4) = param_1;
    a0[1] = (uint)param_1;
    *(short *)(a0 + 2) = a0[2] + 1;
    return;
  }
  puVar3[1] = 0;
  *puVar3 = 0;
  *a0 = (uint)param_1;
  a0[1] = (uint)param_1;
  *(short *)(a0 + 2) = (short)a0[2] + 1;
  return;
}

