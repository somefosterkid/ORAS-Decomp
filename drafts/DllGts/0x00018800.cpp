//! DllGts:0x00018800 sub_DllGts_00018800
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGts_00000874(...);
extern "C" int sub_DllGts_0000087C(...);
extern "C" int sub_DllGts_00000884(...);
extern "C" int sub_DllGts_0000088C(...);
extern "C" int sub_DllGts_00000894(undefined4 *);
extern "C" int sub_DllGts_0000089C(undefined4 *);
extern "C" int sub_DllGts_000008A4(undefined4 *);
extern "C" int sub_DllGts_0000099C(int *);
extern "C" int sub_DllGts_000009A4(int *);
extern "C" int sub_DllGts_00000DDC(...);
extern "C" int sub_DllGts_00000DE4(void);
//! DllGts:0x00018800 sub_DllGts_00018800
extern "C" void sub_DllGts_00018800(undefined4 *param_1)
{
  int k47 = 0x20934;
  *param_1 = k47;
  param_1[0x1d] = 0x20980;
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))((int *)param_1[0x26]);
  }
  
  int *piVar1;
  piVar1 = (int *)param_1[0x53];
  sub_DllGts_0000099C(piVar1);
  sub_DllGts_000009A4(piVar1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  sub_DllGts_00000DDC(param_1[0x28]);
  if (param_1[0x28] != 0) {
    sub_DllGts_00000DE4();
    _ZdlPv();
  }
  sub_DllGts_00000874(param_1[0x27]);
  sub_DllGts_0000087C(param_1[0x27]);
  sub_DllGts_00000884(param_1[0x27]);
  sub_DllGts_0000088C(param_1[0x27]);
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))((int *)param_1[0x27]);
  }
  sub_DllGts_00000894(param_1);
  sub_DllGts_0000089C(param_1);
  sub_DllGts_000008A4(param_1);
  return;
}

