//! DllSequence:0x000144C0 sub_DllSequence_000144C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllSequence_00000CF0(...);
extern "C" int sub_DllSequence_00000CF8(int);
extern "C" void sub_DllSequence_0000A0B0(undefined4 *, int);
extern "C" void sub_DllSequence_000144C0(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  int *piVar1;
  int iVar2;
  
  *param_1_c = 0x19558;
  sub_DllSequence_0000A0B0(param_1_c,0);
  piVar1 = (int *)0x0;
  if (*(char *)(param_1_c + 0x607) != '\0') {
    piVar1 = (int *)param_1_c[6];
  }
  if (*(char *)(param_1_c + 0x607) != '\0' && piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  if (*(int **)(param_1_c[3] + 0x13c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1_c[3] + 0x13c) + 4))(*(int **)(param_1_c[3] + 0x13c));
  }
  _ZdlPv(param_1_c[4]);
  if (param_1_c[3] != 0) {
    iVar2 = sub_DllSequence_00000CF0(param_1_c[3] + 0x2e0);
    iVar2 = sub_DllSequence_00000CF8(iVar2 + -0x158);
    _ZdlPv(iVar2 + -0x188);
    param_1_c[3] = 0;
  }
  _ZdlPv(param_1_c);
  return;
}

