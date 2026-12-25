//! 0x0027B618 sub_main_0027B618
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059CFB8[];
extern "C" int sub_main_00171FCC(...);
extern "C" int sub_main_0017F058(...);
extern "C" void sub_main_0027B69C(...);
extern "C" void sub_main_0027B618(u8 *param_1)
{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x70);
    uStack_18 = *(undefined4 *)(iVar1 + 0x40);
    uStack_20 = *(undefined4 *)(iVar1 + 0x38);
    uStack_1c = *(undefined4 *)(iVar1 + 0x3c);
    sub_main_0027B69C(param_1,&uStack_20);
    return;
  }
  uStack_14 = ((undefined4)0x80010004);
  uStack_10 = ((undefined4)data_0059CFB8);
  uStack_c = 0x6f;
  sub_main_0027B69C(param_1,&uStack_14);
  return;
}

