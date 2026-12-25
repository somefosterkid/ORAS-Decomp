//@flags: fpregO2
//! 0x001003FA sub_main_001003FA
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00100500(short *param_1,undefined4 *param_2,int param_3);
extern "C" int *sub_main_002FE1AC(void);
extern "C" int sub_main_002FE1B8(short);
extern "C" int sub_main_001003FA(short *param_1,undefined4 *param_2,undefined4 param_3)
{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  u8 iVar8;
  
  iVar8 = 0;
  piVar2 = (int *)sub_main_002FE1AC();
  iVar3 = *piVar2;
  psVar6 = param_1;
  do {
    psVar5 = psVar6;
    sVar1 = *psVar5;
    psVar6 = psVar5 + 1;
    if (sVar1 == 0) break;
    iVar4 = sub_main_002FE1B8(sVar1);
  } while (iVar4 != 0);
  psVar7 = psVar6;
  if ((sVar1 != 0x2b) && (psVar7 = psVar5, sVar1 == 0x2d)) {
    iVar8 = 0x400;
    psVar7 = psVar6;
  }
  *piVar2 = 0;
  iVar4 = sub_main_00100500(psVar7,param_2,param_3);
  if ((param_2 != (undefined4 *)0x0) && ((short *)*param_2 == psVar7)) {
    *(short * *)param_2 = param_1;
  }
  if ((*piVar2 != 2) && (*piVar2 = iVar3, iVar8 << 0x15 < 0)) {
    iVar4 = -iVar4;
  }
  return iVar4;
}

