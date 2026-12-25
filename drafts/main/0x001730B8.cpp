//@flags: fpreg
//! 0x001730B8 sub_main_001730B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern undefined4 data_005DA5C4[];
extern int data_005D6A20;
extern undefined4 data_005D5728[];
extern "C" undefined4 * sub_main_001730B8(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  undefined4 *puVar1;
  undefined4 auStack_18 [2];
  
  *param_1_c = ((int)data_005DA5C4);
  puVar1 = (undefined4 *)sub_main_00184910(8);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar1 = data_005DA5C4;
    puVar1[1] = data_005D6A20;
  }
  ((undefined4 * *)param_1_c)[1] = puVar1;
  puVar1 = (undefined4 *)sub_main_00184910(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 * *)puVar1 = data_005D5728;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined1 *)(puVar1 + 3) = 0;
    *(undefined1 *)((int)puVar1 + 0xd) = 0;
    *(undefined1 *)((int)puVar1 + 0xe) = 0;
    *(undefined1 *)((int)puVar1 + 0xf) = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    *(undefined1 *)((int)puVar1 + 0x11) = 0;
    *(undefined1 *)((int)puVar1 + 0x12) = 0;
    *(undefined1 *)((int)puVar1 + 0x13) = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    *(undefined1 *)((int)puVar1 + 0x15) = 0;
    sub_main_00178848(auStack_18);
    puVar1[6] = 0;
    puVar1[7] = auStack_18[0];
  }
  ((undefined4 * *)param_1_c)[2] = puVar1;
  param_1_c[3] = 0;
  return param_1_c;
}

