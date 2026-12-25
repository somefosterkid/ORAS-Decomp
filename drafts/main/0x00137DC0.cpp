//! 0x00137DC0 sub_main_00137DC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" void sub_main_0013015C(int);
extern "C" void sub_main_00142B24(void);
extern "C" void sub_main_00142C10(void);
extern "C" undefined4 * sub_main_0014BA34(...);
extern "C" undefined4 * sub_main_0014CBCC(...);
extern "C" void sub_main_0014CBFC(void);
extern "C" char * sub_main_0014CDE8(...);
extern "C" int sub_main_00300BDC(...);
//! 0x00137DC0 sub_main_00137DC0
extern "C" int sub_main_00137DC0(int param_1)
{
  int *piVar1;
  
  sub_main_0014CBFC();
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      if (piVar1[5] != '\0') {
        sub_main_0013015C(*(undefined4 *)(*piVar1 + piVar1[3] * 0x1c));
        sub_main_00142C10();
        sub_main_00142B24();
        *(undefined1 *)(piVar1 + 5) = 0;
      }
      sub_main_00300BDC(*piVar1,sub_main_0014BA34);
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    _ZdlPv(piVar1);
  }
  piVar1 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      sub_main_00300BDC(*piVar1,sub_main_0014CBCC);
      *piVar1 = 0;
      *(undefined2 *)(piVar1 + 1) = 0;
    }
    _ZdlPv(piVar1);
  }
  piVar1 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      sub_main_00300BDC(*piVar1,sub_main_0014CDE8);
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    _ZdlPv(piVar1);
  }
  int param_1_t55 = param_1;
  *(undefined4 *)(param_1_t55 + 4) = 0;
  return param_1;
}

