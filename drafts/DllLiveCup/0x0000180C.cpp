//! DllLiveCup:0x0000180C sub_DllLiveCup_0000180C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllLiveCup_0000BB18[];
extern "C" int sub_DllLiveCup_00000340(...);
extern "C" int sub_DllLiveCup_00000348(void);
extern "C" int sub_DllLiveCup_00000350(void);
extern "C" int sub_DllLiveCup_00000358(undefined4 *);
extern "C" int sub_DllLiveCup_00000360(undefined4 *);
extern "C" int sub_DllLiveCup_00000368(undefined4 *);
extern "C" void sub_DllLiveCup_0000180C(undefined4 *param_1)
{
  *param_1 = ((int)data_DllLiveCup_0000BB18);
  sub_DllLiveCup_00000340(param_1[0x2b]);
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 0x18))((int *)param_1[0x2b]);
    param_1[0x2b] = 0;
  }
  sub_DllLiveCup_00000340(param_1[0x2a]);
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x18))((int *)param_1[0x2a]);
    param_1[0x2a] = 0;
  }
  sub_DllLiveCup_00000340(param_1[0x29]);
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 0x18))((int *)param_1[0x29]);
    param_1[0x29] = 0;
  }
  sub_DllLiveCup_00000340(param_1[0x28]);
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 0x18))((int *)param_1[0x28]);
    param_1[0x28] = 0;
  }
  sub_DllLiveCup_00000340(param_1[0x27]);
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 0x18))((int *)param_1[0x27]);
    param_1[0x27] = 0;
  }
  sub_DllLiveCup_00000340(param_1[0x26]);
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 0x18))((int *)param_1[0x26]);
    param_1[0x26] = 0;
  }
  sub_DllLiveCup_00000340(param_1[0x25]);
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 0x18))((int *)param_1[0x25]);
    param_1[0x25] = 0;
  }
  sub_DllLiveCup_00000340(param_1[0x24]);
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 0x18))((int *)param_1[0x24]);
    param_1[0x24] = 0;
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))((int *)param_1[0x1e]);
    param_1[0x1e] = 0;
  }
  sub_DllLiveCup_00000348();
  sub_DllLiveCup_00000350();
  sub_DllLiveCup_00000358(param_1);
  sub_DllLiveCup_00000360(param_1);
                    /* WARNING: Could not recover jumptable at 0x00000368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllLiveCup_00000368(param_1);
  return;
}

