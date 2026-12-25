//@flags: fpregO2
//! 0x001A767C sub_main_001A767C
#include "types.h"
extern "C" int sub_00145334(u8 *, u8 *, int, int);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001A610C(u8 *, int, int, int);
extern "C" int sub_main_001A77AC(u8 *);
extern "C" void sub_main_001A767C(u8 *param_1,undefined4 param_2,uint param_3,undefined4 param_4)
{
  ushort uVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  u8 *iVar5;
  short sVar6;
  u8 *iVar7;
  int iVar8;
  short *psVar9;
  
  u8 *iVar7_s900 = iVar7 + 0x900;
  u8 *iVar5_s900 = iVar5 + 0x900;
  if ((*(short *)(param_1 + 0xa18) != 0) &&
     (iVar3 = param_3 - (int)*(short *)(param_1 + 0xa18), -1 < iVar3)) {
    param_3 = (uint)(short)iVar3;
  }
  iVar8 = 0;
  iVar3 = 0;
  do {
    iVar5 = param_1 + iVar8 * 2;
    iVar3 = iVar3 + 2;
    iVar7 = param_1 + (iVar8 + 1) * 2;
    *(short *)(iVar5_s900 + 0x58) = (short)((int)*(short *)(iVar5_s900 + 0x58) >> (param_3 & 0xff));
    iVar8 = iVar8 + 2;
    *(short *)(iVar7_s900 + 0x58) = (short)((int)*(short *)(iVar7_s900 + 0x58) >> (param_3 & 0xff));
  } while (iVar3 < 0x40);
  sVar6 = *(short *)(param_1 + 0x90a);
  iVar3 = (int)*(short *)(param_1 + 0x908) * (int)*(short *)(param_1 + 0x908) * 2;
  if (iVar3 < 0) {
    iVar3 = 0x7fffffff;
  }
  iVar8 = 0x1f;
  psVar9 = (short *)(param_1 + 0x908);
  do {
    iVar3 = iVar3 + (int)sVar6 * (int)sVar6 * 2;
    sVar2 = psVar9[2];
    if (iVar3 < 0) {
      iVar3 = 0x7fffffff;
    }
    sVar6 = psVar9[3];
    iVar3 = iVar3 + (int)sVar2 * (int)sVar2 * 2;
    if (iVar3 < 0) {
      iVar3 = 0x7fffffff;
    }
    iVar8 = iVar8 + -1;
    psVar9 = psVar9 + 2;
  } while (iVar8 != 0);
  iVar3 = iVar3 + (int)*(short *)(param_1 + 0x986) * (int)*(short *)(param_1 + 0x986) * 2;
  if (iVar3 < 0) {
    iVar3 = 0x7fffffff;
  }
  sub_main_001A610C(param_1,param_2,param_3,iVar3);
  iVar3 = sub_main_001A77AC(param_1 + 0x958);
  uVar1 = *(short *)(param_1 + 0x802) >> 1;
  uVar4 = 0;
  if (iVar3 != 0) {
    uVar4 = uVar1 | 0x4000;
  }
  *(ushort *)(param_1 + 0x802) = uVar1;
  if (iVar3 != 0) {
    *(ushort *)(param_1 + 0x802) = uVar4;
  }
  sub_00145334(param_1 + 0x818,param_1 + 0x898,0x140,param_4);
  return;
}

