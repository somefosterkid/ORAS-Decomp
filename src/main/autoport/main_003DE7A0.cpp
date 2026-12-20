//! 0x003DEAA4 sub_main_003DEAA4
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001235A8(...);
extern "C" void sub_main_003DEAA4(u8 *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar1 = (undefined4 *)sub_main_001235A8(0x10,*(undefined4 *)(param_1 + 0xc));
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    *(undefined4 **)(param_1 + 0x2c) = puVar1;
    *(undefined1 *)puVar1 = *param_2;
    *(undefined1 *)(*(u8 **)(param_1 + 0x2c) + 1) = param_2[1];
    *(undefined1 *)(*(u8 **)(param_1 + 0x2c) + 2) = param_2[2];
    *(undefined1 *)(*(u8 **)(param_1 + 0x2c) + 3) = param_2[3];
    *(undefined1 *)(*(u8 **)(param_1 + 0x2c) + 4) = param_2[4];
    *(undefined1 *)(*(u8 **)(param_1 + 0x2c) + 5) = param_2[5];
    *(undefined1 *)(*(u8 **)(param_1 + 0x2c) + 0xc) = param_2[0xc];
    *(undefined1 *)(*(u8 **)(param_1 + 0x2c) + 6) = param_2[6];
    *(undefined1 *)(*(u8 **)(param_1 + 0x2c) + 7) = param_2[7];
    *(undefined2 *)(*(u8 **)(param_1 + 0x2c) + 8) = *(undefined2 *)(param_2 + 8);
    *(undefined2 *)(*(u8 **)(param_1 + 0x2c) + 10) = *(undefined2 *)(param_2 + 10);
  }
  return;
}

