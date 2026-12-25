//! 0x00207D4C sub_main_00207D4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int, int);
extern "C" int sub_main_0017F058(void);
extern u8 data_00207DE8[];
//! 0x00207D4C sub_main_00207D4C
extern "C" undefined4 sub_main_00207D4C(undefined4 param_1,u8 *param_2)
{
  u8 *param_2_c = param_2;
  int iVar1;
  int iVar2;
  
  if (!(*(char *)(data_00207DE8 + 0x14) == '\0')) {
    iVar2 = 0;
    if (!(*(char *)(0x11 + data_00207DE8) == '\0')) {
      iVar1 = sub_main_0017F058();
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      iVar2 = iVar2 + 0x88;
    } else {
      iVar1 = sub_main_0017F058();
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0xc);
      }
      iVar2 = iVar2 + 0x58;
    }
    sub_main_0017E9BC();
    *(int *)(param_2_c + 0x80) = *(int *)(param_2_c + 0x80) + 1;
    sub_main_0017EA10(iVar2, 0);
  } else {
    *(int *)(param_2_c + 0x80) = *(int *)(param_2_c + 0x80) + 1;
  }
  return 1;
}

