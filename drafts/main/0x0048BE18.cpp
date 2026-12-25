//! 0x0048BE18 sub_main_0048BE18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0037432C(int param_1,int param_2);
//! 0x0048BE18 sub_main_0048BE18
extern "C" void sub_main_0048BE18(int param_1)
{
  int param_1_c = param_1;
  int iVar1;
  
  
  
  
  uint uVar3 = 0;
  do {
    iVar1 = param_1_c + uVar3 * 0x24;
    { int sb0 = iVar1 + 0x8; int * piVar2 = (int *)(sb0 + 0x0);
    if (*(int **)(sb0 + 0x4) != (int *)0x0) {
      (**(code **)(**(int **)(sb0 + 0x4) + 4))(*(int **)(sb0 + 0x4));
    }
    if (*piVar2 != 0) {
      sub_main_0037432C(*piVar2,1);
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((int *)*piVar2);
      }
    }
    uVar3 = uVar3 + 1;
    *piVar2 = 0;
    *(undefined4 *)(sb0 + 0x4) = 0; }
  } while (uVar3 < 4);
  iVar1 = 0;
  do {
    int iVar1_t38 = iVar1;
    int iVar1_t38_t80 = iVar1_t38;
    int iVar4 = param_1_c + iVar1_t38_t80 * 8;
    { undefined4 ld0 = *(undefined4 *)(iVar4 + 0x9c); sub_main_0037432C(ld0,1);
     }if (*(int **)(iVar4 + 0x9c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x9c) + 4))(*(int **)(iVar4 + 0x9c));
      *(undefined4 *)(iVar4 + 0x9c) = 0;
    }
    if (*(int **)(iVar4 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0xa0) + 4))(*(int **)(iVar4 + 0xa0));
      *(undefined4 *)(iVar4 + 0xa0) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 8);
  return;
}

