//! 0x0045457C sub_main_0045457C
#include "types.h"
#include "Unk_main_vtable_005DDCC8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00389FEC(...);
extern "C" void sub_main_0038C1E4(...);
extern "C" void sub_main_0045457C(uint *param_1,Unk_main_vtable_005DDCC8 *param_2,int param_3)
{
  if (param_1[1] == 0) goto LAB_004543d4;
  if (param_2 == (Unk_main_vtable_005DDCC8 *)0x0) {
LAB_004543c0:
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  else {
    if (param_3 == -1) {
      sub_main_00389FEC(param_2,2,0);
    }
    else {
      sub_main_00389FEC(param_2,param_3,0);
    }
    if (param_1[1] != 0) goto LAB_004543c0;
  }
  param_1[1] = 0;
LAB_004543d4:
  if (*param_1 != 0) {
    if ((param_2 == (Unk_main_vtable_005DDCC8 *)0x0) ||
       (sub_main_0038C1E4(param_2,*param_1), *param_1 != 0)) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
    *param_1 = 0;
  }
  return;
}

