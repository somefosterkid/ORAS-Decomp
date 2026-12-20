//! DllSangoZukan:0x0000E61C sub_DllSangoZukan_0000E61C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_000004E0(...);
extern "C" int sub_DllSangoZukan_000004E8(...);
extern "C" int sub_DllSangoZukan_000004F0(...);
extern "C" int sub_DllSangoZukan_00000500(...);
extern "C" void sub_DllSangoZukan_0000E61C(u8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = sub_DllSangoZukan_000004E0(*(undefined4 *)(*(u8 **)(param_1 + 0x18) + 8));
  uVar2 = sub_DllSangoZukan_000004E8(*(undefined4 *)(*(u8 **)(param_1 + 0x18) + 8),0);
  uVar2 = sub_DllSangoZukan_000004F0(uVar1,uVar2);
  uVar3 = sub_DllSangoZukan_000004E8(*(undefined4 *)(*(u8 **)(param_1 + 0x18) + 8),2);
  uVar1 = sub_DllSangoZukan_000004F0(uVar1,uVar3);
  if (*(int *)(param_1 + 0x2c) != 0) {
    sub_DllSangoZukan_00000500
              (*(int *)(param_1 + 0x2c),*(undefined4 *)(*(u8 **)(param_1 + 0x18) + 8),0,uVar2,uVar1)
    ;
  }
  return;
}

