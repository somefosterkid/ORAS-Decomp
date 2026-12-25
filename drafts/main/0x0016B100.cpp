//! 0x0016B100 sub_main_0016B100
// fuzzy twin of 0x004C2288 sub_main_004C2288 (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: O1
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" uint sub_main_0016B100(u8 *param_1)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = 0;
  bVar1 = false;
  uVar3 = 0;
  iVar4 = 4;
  do {
    if (((*(uint *)(param_1 + 4) & 1 << (uVar3 & 0xff)) != 0) && (iVar2 = iVar2 + 1, uVar3 == 3)) {
      bVar1 = true;
    }
    iVar4 = iVar4 + -1;
    uVar3 = uVar3 + 1;
  } while (iVar4 != 0);
  if ((bVar1) && (iVar2 != 0)) {
    return ((uint *)(param_1 + 4))[iVar2];
  }
  return 0x3f800000;
}