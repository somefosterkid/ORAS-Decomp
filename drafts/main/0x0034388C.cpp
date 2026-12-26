//! 0x0034388C sub_main_0034388C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * _Z14sub_00165F10PvS_(...);
extern "C" void sub_main_00134924(...);
//! 0x0034388C sub_main_0034388C
extern "C" void sub_main_0034388C(u8 *param_1)
{
  int *piVar1;
  int *piVar1_c;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 != (int *)0x0) {
    if ((*piVar1 != 0) && (piVar3 = (int *)piVar1[1], piVar3 != piVar1 + 1)) {
      do {
        piVar1 = piVar3 + -6;
piVar1_c = piVar1;
        int* a_72 = piVar3;
        piVar3 = (int *)_Z14sub_00165F10PvS_(*(undefined4 *)(param_1 + 0x4c),a_72);
        if (piVar1_c != (int *)0x0) {
          (**(code **)(*piVar1_c + 4))(piVar1_c);
        }
      piVar4 = (int *)(*(int *)(param_1 + 0x4c) + 4);
      } while (piVar3 != piVar4);
    }
    iVar2 = *(int *)(param_1 + 0x4c);
    sub_main_00134924(iVar2,*(undefined4 *)(iVar2 + 4),iVar2 + 4);
    return;
  }
  return;
}

