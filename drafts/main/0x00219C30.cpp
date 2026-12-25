//! 0x00219C30 sub_main_00219C30
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0012329C(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_00219C2C(...);
extern "C" void sub_main_002A17E0(...);
extern "C" int sub_main_002B0F48(...);
extern int data_00598C6C;
extern "C" int sub_main_00219C30(u8 *param_1,Unk_main_vtable_005D79E8 *param_2)
{
  int iVar1;
  char acStack_18 [4];
  undefined4 uStack_14;
  
  acStack_18[0] = '\0';
  iVar1 = sub_main_002B0F48(param_2 != (Unk_main_vtable_005D79E8 *)0x0,param_2,0,sub_main_00219C2C,
                            param_1,acStack_18);
  if (iVar1 == 0) {
    uStack_14 = 0;
    iVar1 = sub_main_0012329C(*(undefined4 *)(param_1 + 0x88),param_2,&uStack_14);
    if (iVar1 == 0) {
      sub_main_001788F4(&data_00598C6C,0xea,0xe000000c,0);
      return 0;
    }
    sub_main_002A17E0(uStack_14);
    iVar1 = 1;
  }
  else {
    iVar1 = (int)acStack_18[0];
  }
  return iVar1;
}

