//! 0x0016F290 sub_main_0016F290
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016F290(s32 unused2, s32 unused1, s32 unused, undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  
  uVar2 = ((undefined4)0xE1510000);
  piVar1 = ((int *)0xE5941020U);
  piVar5 = (int *)param_1[2];
  iVar3 = piVar5[6];
  pcVar6 = (code *)*((int *)0xE5941020U);
  if (iVar3 == ((int)0xE5940028)) goto LAB_0016f3a8;
  if (!(iVar3 < ((int)0xE5940028))) {
    if ((iVar3 - ((int)0xE5940028) != 0x10000 && iVar3 - ((int)0xE5940028) != 0x20000) ||
       (*piVar5 == 0 || pcVar6 == (code *)0x0)) goto LAB_0016f3a8;
    iVar3 = piVar5[5];
    uVar4 = *param_1;
  }
  else {
    if (iVar3 == 0x1010000) {
      if ((piVar5[1] == 0) || (pcVar6 == (code *)0x0)) goto LAB_0016f3a8;
    }
    else {
      if (iVar3 != 0x1020000 && iVar3 != 0x1030000) goto LAB_0016f3a8;
      if (*piVar5 != 0 && pcVar6 != (code *)0x0) {
        (*pcVar6)(piVar5[5],((undefined4)0xE1510000),*param_1);
      }
      if (piVar5[1] != 0) {
        pcVar6 = (code *)*piVar1;
      }
      if (piVar5[1] == 0 || pcVar6 == (code *)0x0) goto LAB_0016f3a8;
    }
    uVar4 = *param_1;
    iVar3 = 0x10000;
  }
  (*pcVar6)(iVar3,uVar2,uVar4);
LAB_0016f3a8:
  *piVar5 = 0;
  piVar5[1] = 0;
  return;
}

