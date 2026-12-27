//@flags: fpregO2
//! 0x00540BC8 sub_main_00540BC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

template <class P> static inline int ihvc_0xc(P p) { return (**(code **) ( * ( u8 * * ) p + 0xc))(p); }
extern "C" int * sub_main_00540BC8(int *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_1[1];
  uVar1 = (int)(param_1[2] - uVar4) / 0xc;
  if (uVar4 < (uint)param_1[2]) {
    uVar2 = uVar1 & 1;
  }
  else {
    uVar2 = 0;
  }
  { iVar3 = uVar2 + 1; if ( (int)(uVar1 + 1) > iVar3) { do {
    iVar3 = iVar3 + 2;} while ( iVar3 < (int)(uVar1 + 1)); } }
  param_1[2] = uVar4;
  if ((int *)*param_1 != (int *)0x0 && uVar4 != 0) {
    ihvc_0xc((int *)*param_1);
  }
  return param_1;
}

