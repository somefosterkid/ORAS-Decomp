//@flags: O2
//! 0x00170714 sub_main_00170714
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00177E64(...);
//! 0x00170714 sub_main_00170714
extern "C" void sub_main_00170714(u8 *param_1,Unk_main_vtable_005DAE24 *param_2,uint param_3,undefined4 param_4, undefined4 param_5)
{
  Unk_main_vtable_005DAE24 *param_2_c = param_2;
  uint param_3_c18 = param_3;
  int iVar1;
  int iVar1_c;
  undefined4 uStack_14;
  
  if (((*(int *)(param_1 + 8) == 0) && (((uint)param_2_c & 0xfff) == 0))) { if (((param_3_c18 & 0xfff) == 0)) {
    uStack_14 = 0;
    iVar1 = sub_main_00177E64(&uStack_14,param_2_c,param_3_c18,param_4,param_5);
    iVar1_c = iVar1;
    if (-1 < iVar1_c) {
      *(undefined4 *)(param_1 + 0x14) = uStack_14;
      *(Unk_main_vtable_005DAE24 **)(param_1 + 8) = param_2_c;
      *(uint *)(param_1 + 0xc) = param_3;
    }
  } }
  return;
}

