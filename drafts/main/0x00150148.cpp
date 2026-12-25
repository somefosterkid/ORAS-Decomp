//! 0x00150148 sub_main_00150148
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00147120(...);
extern "C" int sub_main_00162530(...);
extern "C" int sub_main_0018490C(...);
//! 0x00150148 sub_main_00150148
extern "C" int sub_main_00150148(int param_1,Unk_main_vtable_005DAC48 *param_2)
{
  
  int iVar1;
  Unk_main_vtable_005DAC48 *param_2_c = param_2;
  int iStack_18 [2];
  
  iVar1 = sub_main_0018490C(0x78);
  if ((iVar1 & 0xff) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = sub_main_00162530(iVar1, 0);
    if (iVar1 != 0 && param_1 != 0) {
      sub_main_00147120(iStack_18,param_2_c);
      *(int *)(iVar1 + 0x58) = iStack_18[0];
      *(undefined4 *)(iVar1 + 0x5c) = iStack_18[1];
    }
  }
  return iVar1;
}

