//@flags: fpregO2
//! 0x00102F30 sub_main_00102F30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001031A8(...);
extern "C" int * sub_main_002FE1AC(...);
extern "C" int * sub_main_002FEF64(...);
extern "C" int sub_main_00102F30(byte *param_1,undefined4 *param_2,undefined4 param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  
  iVar9 = 0;
  piVar1 = (int *)sub_main_002FE1AC();
  iVar2 = *piVar1;
  pbVar6 = param_1;
  do {
    pbVar5 = pbVar6;
    uVar8 = (uint)*pbVar5;
    pbVar6 = pbVar5 + 1;
    if (uVar8 == 0) break;
    piVar3 = (int *)sub_main_002FEF64();
  } while ((*(byte *)(*piVar3 + uVar8) & 1) != 0);
  pbVar7 = pbVar6;
  if ((uVar8 != 0x2b) && (pbVar7 = pbVar5, uVar8 == 0x2d)) {
    iVar9 = 0x400;
    pbVar7 = pbVar6;
  }
  *piVar1 = 0;
  iVar4 = sub_main_001031A8(pbVar7,param_2,param_3);
  if ((param_2 != (undefined4 *)0x0) && ((byte *)*param_2 == pbVar7)) {
    *(byte * *)param_2 = param_1;
  }
  if ((*piVar1 != 2) && (*piVar1 = iVar2, iVar9 << 0x15 < 0)) {
    iVar4 = -iVar4;
  }
  return iVar4;
}

