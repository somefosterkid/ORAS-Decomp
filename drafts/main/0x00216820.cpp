//! 0x00216820 sub_main_00216820
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004ACBD8(...);
extern u8 data_0060EF28[];
extern "C" undefined4 sub_main_00216820(undefined4 param_1,int *param_2,u8 *param_3)
{
  ushort uVar1;
  int iVar2;
  
  if ((*(char *)(data_0060EF28 + 8) != '\0') &&
     ((iVar2 = sub_main_004ACBD8(param_2, param_2), iVar2 != 0 ||
      ((iVar2 = (**(code **)(*param_2 + 8))(param_2), iVar2 != 0 &&
       (iVar2 = (**(code **)(*param_2 + 0xc))(param_2), iVar2 == 0)))))) {
    uVar1 = *(ushort *)(param_3 + 0x98) & 0xff;
    if (uVar1 == 1) {
      iVar2 = sub_main_004ACBD8(param_2, 0);
      if ((iVar2 == 0) && (iVar2 = (**(code **)(*param_2 + 0x44))(param_2), iVar2 == 0)) {
        return 0;
      }
    }
    else if (uVar1 != 3) {
      return 0;
    }
    return 1;
  }
  return 0;
}

