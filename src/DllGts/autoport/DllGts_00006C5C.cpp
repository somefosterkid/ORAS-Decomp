//! DllGts:0x00006C5C sub_DllGts_00006C5C
#include "types.h"
#include "proto/sub_DllGts_00000674.h"
#include "proto/sub_DllGts_0000F1E4.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_0000F6B0(...);
extern "C" int * sub_DllGts_00010C48(...);
extern "C" void sub_DllGts_00010F94(...);
extern "C" undefined4 sub_DllGts_00006C5C(u8 *param_1)
{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  
  uVar1 = *(undefined1 *)(*(u8 **)(param_1 + 0x14) + 0x229);
  uVar2 = *(undefined1 *)(*(u8 **)(param_1 + 0x14) + 0x228);
  piVar3 = (int *)sub_DllGts_00010C48(param_1 + 0x2c,*(undefined4 *)(*(u8 **)(param_1 + 0x10) + 8),
                                      *(undefined4 *)(*(u8 **)(param_1 + 0x10) + 0x1c),uVar2,uVar1);
  sub_DllGts_00000674(piVar3);
  sub_DllGts_00010F94(piVar3,param_1 + 0x2c,*(undefined4 *)(*(u8 **)(param_1 + 0x10) + 8),
                      *(undefined4 *)(*(u8 **)(param_1 + 0x10) + 0x1c),uVar2,uVar1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*(u8 **)piVar3 + 8))(piVar3);
  }
  sub_DllGts_0000F6B0(param_1,*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0x14) + 0x218,
                      param_1 + 0x200,0);
  sub_DllGts_0000F1E4(param_1,*(undefined1 *)(*(u8 **)(param_1 + 0x14) + 0x228),
                      *(undefined1 *)(*(u8 **)(param_1 + 0x14) + 0x229));
  return 9;
}

