//! 0x0051BCCC sub_main_0051BCCC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CDE94(...);
extern "C" undefined4 sub_main_0051BFF0(...);
extern "C" undefined4 sub_main_0051BCCC(u8 *param_1,int param_2,undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_10;
  
  uVar2 = 0;
  uVar1 = **(undefined4 **)(param_1 + 0x30);
  uStack_10 = 0;
  if (param_2 != 0xb) {
    if (param_2 == 0xd) {
      sub_main_001CDE94(uVar1, 5, &uStack_10);
      uVar1 = sub_main_0051BFF0();
      *param_3 = uStack_10;
      return uVar1;
    }
    if (param_2 != 0x2af9) {
      if (param_2 != 0x2afa) {
        return 0x271b;
      }
      uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x2c))();
    }
  } else {
    sub_main_001CDE94(uVar1,4,&uStack_10,0);
    uVar2 = sub_main_0051BFF0();
    uVar1 = uStack_10;
  }
  *param_3 = uVar1;
  return uVar2;
}

