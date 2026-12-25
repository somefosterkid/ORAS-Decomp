//! 0x003A4C2C sub_main_003A4C2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00170414(int *param_1);
extern "C" undefined4 sub_main_003A47C0(int param_1,u8 param_2,int param_3);
extern "C" void sub_main_003A4C2C(int *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1[0xd] != 0) {
    uVar1 = sub_main_003A47C0(param_1[0xd],(*(char *)&param_1[10]),param_1[0xc]);
    puVar2 = (undefined4 *)param_1[0xb];
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(puVar2,uVar1);
    }
  }
  if (*(char *)((int)param_1 + 0x26) == '\0') {
    (**(code **)(*param_1 + 0x14))(param_1);
    if ((*(char *)&param_1[9]) != '\0') {
      sub_main_00170414(param_1 + 5);
    }
    *(undefined1 *)((int)param_1 + 0x26) = 1;
  }
  return;
}

