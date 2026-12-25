//! 0x002AD6C8 sub_main_002AD6C8
// fuzzy twin of 0x002AD5D8 sub_main_002AD5D8 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpregO2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(int param_1);
extern "C" uint * sub_main_002AD6C8(uint *param_1)
{
  uint *puVar2;
  uint*param_1_c = param_1;
  u16 iVar1;
  uint uVar4;
  uint uVar5;
  int iVar3;
  
  uVar4 = param_1_c[1];
  uVar5 = *param_1_c;
  puVar2 = param_1_c;
  iVar1 = (int)(uVar4 - uVar5) >> 2;
  if (uVar4 > uVar5) {
    puVar2 = (uint *)((uVar4 - uVar5) * 0x20000000);
  }
  if (uVar4 > uVar5) {
    uVar4 = (uint)puVar2 >> 0x1f;
  }
  else {
    uVar4 = 0;
  }
  iVar3 = uVar4 + 1;
  if (iVar3 < iVar1 + 1) {
    do {
      iVar3 = iVar3 + 2;
    } while (iVar3 < iVar1 + 1);
  }
  sub_main_00160F18(uVar5);
  return param_1;
}