//! 0x00228058 sub_main_00228058
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0024FB14(void*);
extern "C" void sub_main_002A608C(void);
extern int data_005D5EB8;
extern "C" void sub_main_00228058(undefined4 *param_1)
{
  
  *(int * *)param_1 = &data_005D5EB8;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))((int *)param_1[4]);
    param_1[4] = 0;
  }
  if (*(char *)(param_1 + 7) != '\0') {
    (**(code **)(*(int *)param_1[3] + 0x18))((int *)param_1[3]);
    (**(code **)(*(int *)param_1[8] + 0x14))((int *)param_1[8],*(undefined2 *)((int)param_1 + 0x26))
    ;
    *(undefined1 *)(param_1 + 7) = 0;
  }
  if ((int *)param_1[3] != (int *)0x0) {
    undefined1 auStack_18 [12];
    (**(code **)(*(int *)param_1[3] + 0x60))(auStack_18);
    if ((int *)param_1[3] != (int *)0x0) {
      (**(code **)(*(int *)param_1[3] + 4))((int *)param_1[3]);
    }
    param_1[3] = 0;
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))((int *)param_1[6]);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5]);
  }
  sub_main_002A608C();
  sub_main_0024FB14(param_1);
  return;
}

