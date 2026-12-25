//@flags: O2
//! 0x002A1B54 sub_main_002A1B54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DA7B0[];
extern "C" int sub_main_0018B760(int, int, int);
extern "C" void sub_main_0018BBB8(undefined4 *);
extern "C" undefined4 * sub_main_002A1B54(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = ((int)data_005DA7B0);
  if (*(char *)((int)param_1 + 9) != '\0') {
    iVar1 = *(int *)(param_1[1] + 8);
    if (iVar1 != 0) {
      iVar1 = sub_main_0018B760(iVar1 + 0xa4,*(undefined1 *)(param_1[1] + 4),0xf);
      *(bool *)((int)param_1 + 9) = iVar1 == 0;
    }
    sub_main_0018BBB8(param_1);
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))((int *)param_1[1]);
  }
  return param_1;
}

