//@flags: O2
//! 0x001453A8 sub_main_001453A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0015F190(...);
extern "C" void sub_main_001453A8(short *param_1,int param_2,int param_3,int param_4,short param_5, short *param_6)
{
  int param_3_c = param_3;
  int iVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short sVar13;
  int iVar14;
  code *UNRECOVERED_JUMPTABLE;
  int iVar15;
  undefined4 uVar16;
  int aiStack_8[2];
  
  sVar2 = *param_1 * 2 - param_1[2];
  iVar3 = (int)sVar2;
  *param_6 = sVar2;
  sVar7 = *param_1 * 2 - param_1[1];
  param_6[1] = sVar7;
  iVar1 = ((int)0x5887008);
  sVar4 = param_6[2];
  iVar5 = (int)sVar4;
  sVar13 = param_6[3];
  if (param_2 != 0) {
    uVar9 = (param_4 >> 0x10) - 0x3fff;
    iVar8 = (int)sVar7;
    iVar14 = (int)param_6[3];
    do {
      param_2 = param_2 + -1;
      iVar6 = (int)((longlong)(int)((int)param_5 - 0x3fffU) * (longlong)iVar1 +
                    ((ulonglong)((int)param_5 - 0x3fffU) << 0x20) >> 0x20);
      iVar15 = (int)((longlong)(int)uVar9 * (longlong)iVar1 + ((ulonglong)uVar9 << 0x20) >> 0x20);
      uVar11 = (param_3_c >> 0x10) * iVar3;
      iVar12 = (int)((longlong)(int)uVar11 * (longlong)iVar1 + ((ulonglong)uVar11 << 0x20) >> 0x20);
      uVar11 = (short)param_4 * iVar8;
      iVar10 = (int)((longlong)(int)uVar11 * (longlong)iVar1 + ((ulonglong)uVar11 << 0x20) >> 0x20);
      sVar7 = *param_1;
      iVar3 = (int)sVar7;
      uVar11 = (short)param_3_c * iVar3;
      iVar8 = (int)((longlong)(int)uVar11 * (longlong)iVar1 + ((ulonglong)uVar11 << 0x20) >> 0x20);
      iVar5 = ((((iVar10 >> 0xd) - (iVar10 >> 0x1f)) +
               ((iVar8 >> 0xd) - (iVar8 >> 0x1f)) + ((iVar12 >> 0xd) - (iVar12 >> 0x1f))) -
              ((iVar15 >> 0xd) - (iVar15 >> 0x1f)) * iVar5) -
              ((iVar6 >> 0xd) - (iVar6 >> 0x1f)) * iVar14;
      sVar4 = (short)iVar5;
      *param_1 = sVar4;
      param_1 = param_1 + 1;
      iVar8 = iVar3;
      iVar14 = iVar5;
      sVar2 = sVar7;
      sVar13 = sVar4;
  } while (param_2 != 0);
  }
  uVar16 = ((undefined4)0x1588700C);
  *param_6 = sVar2;
  param_6[1] = sVar7;
  param_6[2] = sVar4;
  param_6[3] = sVar13;
  aiStack_8[0] = param_3_c;
  aiStack_8[1] = param_4;
  sub_main_0015F190(aiStack_8);
  uVar16 = (u32)(uVar16);
                    /* WARNING: Could not recover jumptable at 0x00144f28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar16);
  return;
}

