//! 0x0016F46C sub_main_0016F46C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0015EC24(...);
extern "C" void sub_main_00160154(int *);
extern "C" int sub_main_00160208(int *, int);
extern "C" void sub_main_00160294(int *);
extern "C" int sub_main_0016035C(void* mutex);
extern "C" void sub_main_0016F46C(int *param_1,undefined4 param_2)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int xo_r1;
  
  piVar3 = param_1 + 0xc;
  do {
    iVar2 = *piVar3 + 1;
    bVar1 = (bool)((void)(piVar3), 1);
  } while (!bVar1);
  *piVar3 = iVar2;
  while( true ) {
    piVar3 = param_1 + 5;
    sub_main_00160294(piVar3);
    uVar4 = param_1[10];
    if (uVar4 < (uint)param_1[8]) break;
    sub_main_0016035C(piVar3);
    sub_main_00160154(param_1 + 3);
  }
  sub_main_0015EC24(param_1[9] + uVar4,param_1[8],param_1[9],uVar4,iVar2);
  *(undefined4 *)(*param_1 + xo_r1 * 4) = param_2;
  param_1[10] = param_1[10] + 1;
  if (0 < param_1[0xb]) {
    sub_main_00160208(param_1 + 1,1);
  }
  sub_main_0016035C(piVar3);
  param_1 = param_1 + 0xc;
  do {
    bVar1 = (bool)((void)(param_1), 1);
  } while (!bVar1);
  *param_1 = *param_1 + -1;
  return;
}

