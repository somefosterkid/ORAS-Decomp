//@flags: O2
//! 0x0020B830 sub_main_0020B830
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_00179A00(...);
extern int data_0059CAAC;
extern "C" undefined4 sub_main_0020B830(u8 *param_1)
{
  char cVar1;
  undefined4 uVar2;
  uint uStack_20;
  undefined4 uStack_1c;
  
  sub_main_00178848(&uStack_20);
  if (((uint)(*(int *)(param_1 + 8) + *(int *)(param_1 + 4)) <= uStack_20) &&
     (cVar1 = *(char *)(param_1 + 0x10), cVar1 != '\0')) {
    if (cVar1 == '\x02') {
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      sub_main_00179A00(param_1 + 0x14,&data_0059CAAC);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else if (cVar1 == '\x03') {
      uVar2 = *(undefined4 *)(param_1 + 4);
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      sub_main_00179A00(param_1 + 0x14,&data_0059CAAC);
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      sub_main_00178848(&uStack_20);
      *(uint *)(param_1 + 8) = uStack_20;
      *(undefined4 *)(param_1 + 0xc) = uStack_1c;
      *(undefined1 *)(param_1 + 0x10) = 3;
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    return 1;
  }
  return 0;
}

