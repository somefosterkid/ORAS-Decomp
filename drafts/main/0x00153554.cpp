//! 0x00153554 sub_main_00153554
#include "types.h"
extern int *data_0061E3DC;
extern int *data_00616D80;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern code * data_00616D88;
extern "C" void sub_main_00153554(void)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  code *ir_r12;
  bool bVar7;
  
  if (data_00616D80 == (int *)0x0) {
    return;
  }
  piVar6 = (int *)data_00616D80[1];
  piVar2 = data_00616D80;
joined_r0x00153540:
  do {
    piVar1 = piVar6;
    data_00616D80 = piVar2;
    if (piVar1 == (int *)0x0) {
      iVar3 = *piVar2;
      while (iVar3 != 0) {
        bVar7 = iVar3 != 0;
        if (bVar7) {
          ir_r12 = data_00616D88;
        }
        iVar3 = *(int *)(iVar3 + 0x24);
        if (bVar7 && ir_r12 != (code *)0x0) {
          (*ir_r12)(0x10000,0x100,0);
        }
      }
      data_00616D80 = (int *)0x0;
      return;
    }
    piVar6 = (int *)piVar1[0x11];
  } while (piVar1 == (int *)0x0);
  for (iVar3 = *piVar2; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x24)) {
    iVar4 = 0;
    do {
      puVar5 = (undefined4 *)(iVar3 + iVar4 * 0x10);
      if ((int *)puVar5[3] == piVar1) {
        if (piVar2[2] == iVar3) {
          *data_0061E3DC = *data_0061E3DC | 1;
        }
        puVar5[3] = 0;
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 2);
  }
  if (*piVar1 != 0) goto code_r0x001535cc;
  goto LAB_001535e8;
code_r0x001535cc:
  ir_r12 = data_00616D88;
  piVar2 = data_00616D80;
  if (data_00616D88 != (code *)0x0) {
    (*data_00616D88)(piVar1[0xf],0x103,piVar1[0x10]);
LAB_001535e8:
    ir_r12 = data_00616D88;
    piVar2 = data_00616D80;
    if (data_00616D88 != (code *)0x0) {
      (*data_00616D88)(0x10000,0x100,0,piVar1);
      piVar2 = data_00616D80;
    }
  }
  goto joined_r0x00153540;
}

