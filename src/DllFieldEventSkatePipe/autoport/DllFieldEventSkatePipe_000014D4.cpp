//! DllFieldEventSkatePipe:0x000014D4 sub_DllFieldEventSkatePipe_000014D4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFieldEventSkatePipe_00000180(...);
extern "C" int sub_DllFieldEventSkatePipe_00000188(...);
extern "C" int sub_DllFieldEventSkatePipe_000002F8(...);
extern "C" int sub_DllFieldEventSkatePipe_00000300(...);
extern "C" int sub_DllFieldEventSkatePipe_00000308(...);
extern "C" int sub_DllFieldEventSkatePipe_00000310(...);
extern "C" int sub_DllFieldEventSkatePipe_00000318(...);
extern "C" bool sub_DllFieldEventSkatePipe_000014D4(u8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllFieldEventSkatePipe_00000180(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    sub_DllFieldEventSkatePipe_00000308
              (*(undefined4 *)(param_1 + 0x20),*(undefined1 *)(param_1 + 0x30));
    sub_DllFieldEventSkatePipe_00000310(*(undefined4 *)(param_1 + 0x20),0x800);
    sub_DllFieldEventSkatePipe_000002F8(*(undefined4 *)(param_1 + 0x20),0x800);
    sub_DllFieldEventSkatePipe_00000300(*(undefined4 *)(param_1 + 0x20),0);
    sub_DllFieldEventSkatePipe_00000310(*(undefined4 *)(param_1 + 0x20),0x800);
    uVar2 = sub_DllFieldEventSkatePipe_00000188(*(undefined4 *)(param_1 + 0x20));
    sub_DllFieldEventSkatePipe_00000318(*(undefined4 *)(param_1 + 0x20),0x62,uVar2);
    *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
  }
  return iVar1 != 0;
}

