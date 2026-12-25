//! 0x0021D2F0 sub_main_0021D2F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(int);
extern "C" void sub_main_0017EA10(int);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_002208E4(u8 *);
extern "C" void sub_main_00220D48(u8 *);
extern "C" void sub_main_0021D2F0(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (!(*(char *)(data_006124E0 + 0x11) == '\0')) {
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
  sub_main_0017E9BC(iVar2);
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  if (*(int *)(param_1 + 0xa8) != 0) {
    sub_main_002208E4(param_1);
  }
  sub_main_00220D48(param_1);
  sub_main_0017EA10(iVar2);
  return;
}

