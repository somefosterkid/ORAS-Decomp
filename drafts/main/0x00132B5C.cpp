//! 0x00132B5C sub_main_00132B5C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_00132B5C(int *param_1,uint param_2)
{
  uint iVar1;
  int ua_r4;
  uint ua_r6;
  uint *ua_r7;
  undefined4 *ist_00000004;
  
  *ua_r7 = param_2 | 2;
  ua_r7[1] = ua_r6;
  iVar1 = *param_1;
  armintr_svc50();
  if (-1 < iVar1) {
    *ist_00000004 = *(undefined4 *)(ua_r4 + 0xc);
    iVar1 = *(int *)(ua_r4 + 4);
  }
  return iVar1;
}

