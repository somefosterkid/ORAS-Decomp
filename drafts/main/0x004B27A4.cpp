//! 0x004B27A4 sub_main_004B27A4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002CCD20(u8 *, int, Unk_main_vtable_005D66D0 *, int, undefined1 *, int, undefined4 *);
extern "C" int sub_main_002FF220(Unk_main_vtable_005D66D0 *);
extern "C" int sub_main_004B27A4(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,undefined1 *param_3,int param_4, undefined4 *param_5)
{
  undefined4 *param_5_c = param_5;
  Unk_main_vtable_005D66D0 *param_2_c = param_2;
  int iVar1;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  
  if (param_2_c == (Unk_main_vtable_005D66D0 *)0x0) {
    iVar1 = -0x271f5ffe;
  }
  else if (*(int *)(param_1 + 4) <= 0) {
    iVar1 = -0x275f5f9c;
  
  return iVar1;
} else {
    uStack_24 = 0;
    auStack_20[0] = 0;
    if (param_3 == (undefined1 *)0x0 || param_4 == 0) {
      param_3 = auStack_20;
      param_4 = 1;
    }
    iVar1 = sub_main_002FF220(param_2_c);
    iVar1 = sub_main_002CCD20(param_1 + 0xc,*(undefined4 *)(param_1 + 4),param_2_c,iVar1 + 1,param_3,
                              param_4,&uStack_24);
    if (-1 < iVar1) {
      if (param_5_c != (undefined4 *)0x0) {
        *param_5_c = uStack_24;
      }
      iVar1 = 0;
    }
  
  return iVar1;
}}

