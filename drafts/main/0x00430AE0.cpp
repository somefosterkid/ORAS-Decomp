//! 0x00430AE0 sub_main_00430AE0
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0011F074(...);
extern "C" uint sub_main_001497F4(void);
extern "C" void sub_main_001508AC(undefined4 *, s32);
extern "C" int sub_main_002E6E90(void);
extern int data_00430BC0;
extern int data_005DFF50[];
extern u8 data_0062F7FC[];
extern "C" undefined4 * sub_main_00430AE0(undefined4 *param_1)
{
  int *piVar1;
  s8 iVar2;
  
  *param_1 = data_00430BC0;
  if (*(char *)(param_1 + 1) != '\0') {
    sub_main_001508AC(param_1, 0);
    if (param_1[2] != 0) {
      armintr_svc35();
      param_1[2] = 0;
    }
    if ((int *)param_1[6] != (int *)0x0) {
      (**(code **)(*(int *)param_1[6] + 4))((int *)param_1[6]);
      param_1[6] = 0;
    }
    param_1[7] = 0;
    param_1[8] = 0;
    if (param_1[2] != 0) {
      armintr_svc35();
      param_1[2] = 0;
    }
    sub_main_001497F4();
    iVar2 = sub_main_002E6E90();
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 1) = 0;
    }
  }
  if (param_1[2] != 0) {
    armintr_svc35();
    param_1[2] = 0;
  }
  piVar1 = data_005DFF50;
  if (*data_005DFF50 == 0) {
    sub_main_0011F074(((int)data_0062F7FC) + -0x40, 0x3c);
  }
  *piVar1 = 0;
  return param_1;
}

