//! 0x0027964C sub_main_0027964C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void* p);
extern "C" int sub_main_00237944(undefined4 *param_1);
extern "C" int sub_main_0026480C(undefined4 *param_1);
extern int data_005D8740;
extern "C" int sub_main_0027964C(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  *param_1 = data_005D8740;
  for (piVar5 = *(int **)param_1[0x11]; piVar5 != (int *)param_1[0x11]; piVar5 = (int *)*piVar5) {
    (**(code **)(*(int *)piVar5[2] + 0x20))((int *)piVar5[2]);
  }
  iVar1 = sub_main_0026480C(param_1 + 0x22);
  iVar1 = sub_main_00237944((undefined4 *)(iVar1 + -0x38));
  piVar5 = *(int **)(iVar1 + -0xc);
  piVar6 = (int *)(iVar1 + -0x1c);
  if (piVar5 != (int *)0x0) {
    piVar3 = (int *)*piVar5;
    while (piVar2 = piVar3, piVar2 != piVar5) {
      piVar3 = *(int **)(iVar1 + -0xc);
      if (piVar2 != *(int **)(iVar1 + -0xc)) {
        piVar3 = (int *)*piVar2;
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        *(int *)(iVar1 + -8) = *(int *)(iVar1 + -8) + -1;
        *piVar2 = *(int *)(iVar1 + -0x18);
        *(int **)(iVar1 + -0x18) = piVar2;
      }
    }
    puVar4 = *(undefined4 **)(iVar1 + -0xc);
    *puVar4 = *(undefined4 *)(iVar1 + -0x18);
    *(undefined4 **)(iVar1 + -0x18) = puVar4;
    piVar5 = (int *)*piVar6;
    while (piVar5 != (int *)0x0) {
      *piVar6 = *piVar5;
      sub_main_00160F18((void *)(piVar5[2]));
      sub_main_00160F18(piVar5);
      piVar5 = (int *)*piVar6;
    }
    *(undefined4 *)(iVar1 + -0x18) = 0;
    *(undefined4 *)(iVar1 + -0x14) = 0;
    *(undefined4 *)(iVar1 + -0x10) = 0;
  }
  iVar1 = sub_main_00237944((undefined4 *)(iVar1 + -0x4c));
  return iVar1 + -4;
}

