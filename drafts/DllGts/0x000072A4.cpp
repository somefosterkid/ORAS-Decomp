//! DllGts:0x000072A4 sub_DllGts_000072A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000674(...);
extern "C" void sub_DllGts_0000F1E4(...);
extern "C" void sub_DllGts_0000F6B0(...);
extern "C" int * sub_DllGts_00010C48(...);
extern "C" void sub_DllGts_00010F94(...);
extern "C" undefined4 sub_DllGts_000072A4(u8 *param_1)
{
  u8 *param_1_c = param_1;
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  
  *(undefined2 *)(*(int *)(param_1_c + 0x14) + 0x240) =
       *(undefined2 *)(*(int *)(param_1_c + 0x14) + 0x200);
  *(undefined1 *)(*(int *)(param_1_c + 0x14) + 0x242) =
       *(undefined1 *)(*(int *)(param_1_c + 0x14) + 0x202);
  *(undefined1 *)(*(int *)(param_1_c + 0x14) + 0x243) =
       *(undefined1 *)(*(int *)(param_1_c + 0x14) + 0x203);
  uVar1 = *(undefined1 *)(*(int *)(param_1_c + 0x14) + 0x245);
  uVar2 = *(undefined1 *)(*(int *)(param_1_c + 0x14) + 0x244);
  piVar3 = (int *)sub_DllGts_00010C48(param_1_c + 0x2c,*(undefined4 *)(*(int *)(param_1_c + 0x10) + 8),
                                      *(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x1c),uVar2,uVar1);
  sub_DllGts_00000674();
  sub_DllGts_00010F94(piVar3,param_1_c + 0x2c,*(undefined4 *)(*(int *)(param_1_c + 0x10) + 8),
                      *(undefined4 *)(*(int *)(param_1_c + 0x10) + 0x1c),uVar2,uVar1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  sub_DllGts_0000F6B0(param_1_c,*(undefined4 *)(param_1_c + 0x10),*(int *)(param_1_c + 0x14) + 0x234,
                      param_1_c + 0x200,0);
  sub_DllGts_0000F1E4(param_1_c,*(undefined1 *)(*(int *)(param_1_c + 0x14) + 0x244),
                      *(undefined1 *)(*(int *)(param_1_c + 0x14) + 0x245));
  return 0x1e;
}

