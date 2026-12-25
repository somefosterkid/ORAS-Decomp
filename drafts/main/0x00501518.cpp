//! 0x00501518 sub_main_00501518
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 *data_00695E54;
extern undefined4 data_005B9C2C[];
extern "C" void sub_main_00501518(void)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar2 = data_00695E54;
  puVar1 = data_005B9C2C;
  puVar3 = data_005B9C2C + 2;
  uVar4 = data_005B9C2C[1];
  *data_00695E54 = *data_005B9C2C;
  puVar2[1] = uVar4;
  uVar4 = puVar1[3];
  puVar2[2] = *puVar3;
  puVar2[3] = uVar4;
  uVar4 = puVar1[5];
  puVar2[4] = puVar1[4];
  puVar2[5] = uVar4;
  uVar4 = puVar1[7];
  puVar2[6] = puVar1[6];
  puVar2[7] = uVar4;
  uVar4 = puVar1[9];
  puVar2[8] = puVar1[8];
  puVar2[9] = uVar4;
  uVar4 = puVar1[0xb];
  puVar2[10] = puVar1[10];
  puVar2[0xb] = uVar4;
  uVar4 = puVar1[0xd];
  puVar2[0xc] = puVar1[0xc];
  puVar2[0xd] = uVar4;
  uVar4 = puVar1[0xf];
  puVar2[0xe] = puVar1[0xe];
  puVar2[0xf] = uVar4;
  uVar4 = puVar1[0x11];
  puVar2[0x10] = puVar1[0x10];
  puVar2[0x11] = uVar4;
  uVar4 = puVar1[0x13];
  puVar2[0x12] = puVar1[0x12];
  puVar2[0x13] = uVar4;
  uVar4 = puVar1[0x15];
  puVar2[0x14] = puVar1[0x14];
  puVar2[0x15] = uVar4;
  uVar4 = puVar1[0x17];
  puVar2[0x16] = puVar1[0x16];
  puVar2[0x17] = uVar4;
  return;
}

