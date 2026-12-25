//! 0x00200000 sub_main_00200000
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0020003A(...);
extern "C" int sub_main_00200000(undefined4 param_1,int param_2,undefined4 param_3,int param_4)
{
  int *piVar1;
  int iVar2;
  int ua_r4;
  undefined4 *ua_r5;
  int *unaff_lr;
  
  *unaff_lr = param_2;
  unaff_lr[1] = param_4;
  *(undefined4 *)(ua_r4 + 0x20) = param_1;
  piVar1 = sub_main_0020003A;
  *(uint *)(ua_r4 + 0x1c) = param_2 << 4 | 0xc;
  iVar2 = *piVar1;
  armintr_svc50();
  if (-1 < iVar2) {
    *ua_r5 = *(undefined4 *)(ua_r4 + 8);
    iVar2 = *(int *)(ua_r4 + 4);
  }
  return iVar2;
}

