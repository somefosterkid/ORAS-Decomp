//@flags: O2
//! 0x001D8820 sub_main_001D8820
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0062B3AC[];
extern u8 data_00694F98[];
extern "C" void sub_main_001D8820(int param_1,int param_2,int param_3,int param_4)
{
  u8 *iVar1;
  int iVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  iVar1 = data_00694F98;
  if ((*(int *)(data_0062B3AC + 8) != -1) &&
     (iVar2 = *(int *)(data_0062B3AC + 8) * 4, iVar5 = iVar2 + 0x11, iVar2 != -0x12)) {
    iVar6 = param_4 - param_3;
    iVar2 = *(int *)(data_0062B3AC + 4);
    dVar13 = (double)(int)(param_3 - param_2);
    dVar8 = (double)(int)((iVar6 * (iVar6 + 1)) / 2);
    dVar12 = (double)(int)(param_3 - param_2);
    pdVar4 = (double *)(iVar2 + (param_1 * iVar5 + param_3) * 0x10);
    pdVar7 = (double *)(iVar2 + (param_1 * iVar5 + param_2) * 0x10);
    dVar9 = pdVar4[1];
    pdVar3 = (double *)(iVar2 + (param_1 * iVar5 + param_4) * 0x10);
    dVar11 = (double)(int)(iVar6);
    dVar10 = (double)(int)(iVar6);
    pdVar3[1] = ((dVar9 - pdVar7[1]) / dVar13) * dVar11 + dVar8 * *(double *)(data_00694F98 + 0x18)
                + dVar9;
    dVar9 = *pdVar4;
    *pdVar3 = ((dVar9 - *pdVar7) / dVar12) * dVar10 + dVar8 * *(double *)(iVar1 + 0x10) + dVar9;
  }
  return;
}

