//! 0x00177864 sub_main_00177864
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 * data_00177970;
extern "C" void sub_main_00177864(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = *data_00177970;
  { int sb0 = iVar4 + 0x6A0; puVar2 = (undefined4 *)(sb0 + 0x0);
  if (param_1 == 0x10) {
    *puVar2 = 0;
    *(undefined4 *)(sb0 + 0x48) = 0;
    return;
  } }
  puVar3 = (undefined4 *)(iVar4 + 0x458 + param_1 * 0x18);
  uVar1 = *puVar3;
  puVar2[param_1 + 1] = uVar1;
  puVar2[param_1 + 0x13] = uVar1;
  iVar4 = puVar3[2];
  bVar6 = iVar4 == 0x1400;
  if (!bVar6) {
    iVar4 = iVar4 + -0x1401;
    bVar6 = iVar4 == 0;
  }
  if (bVar6) {
    iVar4 = 1;
  }
  else if (iVar4 == 1) {
    iVar4 = 2;
  }
  else if (iVar4 == 5) {
    iVar4 = 4;
  }
  else {
    iVar4 = 0;
  }
  iVar5 = puVar3[3];
  if (iVar5 == 0) {
    iVar5 = puVar3[1] * iVar4;
  }
  puVar2[param_1 + 0x23] = iVar5;
  return;
}

