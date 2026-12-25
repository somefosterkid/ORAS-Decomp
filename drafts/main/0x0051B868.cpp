//! 0x0051B868 sub_main_0051B868
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CED48(...);
extern "C" undefined4 sub_main_0051BFF0(void);
extern "C" void sub_main_0051B868(undefined4 param_1,undefined4 param_2,undefined4 *param_3)
{
  undefined4 param_2_c = param_2;
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (param_3[2] == 0x100) {
    uStack_10 = param_3[3];
    uStack_c = param_3[4];
    iVar1 = sub_main_001CED48(param_2_c,*param_3,param_3[1],&uStack_10);
    if (iVar1 != 0) {
      sub_main_0051BFF0();
    }
  }
  return;
}

