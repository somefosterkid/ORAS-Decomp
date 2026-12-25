//! 0x004ADB44 sub_main_004ADB44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017F378(...);
extern "C" void sub_main_0018BEA0(...);
extern int data_004D0273;
extern int data_00730061;
extern int data_00650074;
extern int data_0052027A;
extern int data_006E0061;
extern "C" undefined4 sub_main_004ADB44(undefined4 param_1,u8 *param_2,u8 *param_3,u8 *param_4,undefined4 param_5)
{
  int iVar1;
  
  iVar1 = sub_main_0017F378(*(undefined4 *)(param_3 + 0x10),&data_004D0273);
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F378(*(undefined4 *)(param_4 + 0x10),data_00730061);
    if (iVar1 != 0) {
      sub_main_0018BEA0(param_5,data_00650074,*(undefined1 *)(param_2 + 0x86));
      return 1;
    }
    iVar1 = sub_main_0017F378(*(undefined4 *)(param_4 + 0x10),data_0052027A);
    if (iVar1 != 0) {
      sub_main_0018BEA0(param_5,data_00650074,*(undefined4 *)(param_2 + 0x88));
      return 1;
    }
    iVar1 = sub_main_0017F378(*(undefined4 *)(param_4 + 0x10),data_006E0061);
    if (iVar1 != 0) {
      sub_main_0018BEA0(param_5,data_00650074,*(undefined4 *)(param_2 + 0x8c));
      return 1;
    }
  }
  return 0;
}

