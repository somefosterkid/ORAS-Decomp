//! 0x0027A1B8 sub_main_0027A1B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(...);
extern "C" int sub_main_00205618(...);
extern int data_005D887C;
extern "C" int sub_main_0027A1B8(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  *param_1 = data_005D887C;
  iVar2 = sub_main_00205618(param_1 + 0x21, 0);
  piVar5 = *(int **)(iVar2 + -8);
  piVar6 = (int *)(iVar2 + -0x18);
  if (piVar5 != (int *)0x0) {
    piVar3 = (int *)*piVar5;
    while (piVar1 = piVar3, piVar1 != piVar5) {
      piVar3 = *(int **)(iVar2 + -8);
      if (piVar1 != *(int **)(iVar2 + -8)) {
        piVar3 = (int *)*piVar1;
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        *(int *)(iVar2 + -4) = *(int *)(iVar2 + -4) + -1;
        *piVar1 = *(undefined4 *)(iVar2 + -0x14);
        *(int **)(iVar2 + -0x14) = piVar1;
      }
    }
    puVar4 = *(undefined4 **)(iVar2 + -8);
    *puVar4 = *(undefined4 *)(iVar2 + -0x14);
    *(undefined4 **)(iVar2 + -0x14) = puVar4;
    piVar5 = (int *)*piVar6;
    while (piVar5 != (int *)0x0) {
      *piVar6 = *piVar5;
      sub_main_00160F18(piVar5[2]);
      sub_main_00160F18(piVar5);
      piVar5 = (int *)*piVar6;
    }
    *(undefined4 *)(iVar2 + -0x14) = 0;
    *(undefined4 *)(iVar2 + -0x10) = 0;
    *(undefined4 *)(iVar2 + -0xc) = 0;
  }
  iVar2 = sub_main_00205618(iVar2 + -0x80, 0);
  return iVar2 + -4;
}

