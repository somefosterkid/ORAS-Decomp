//@flags: fpreg
//! DllGts:0x00003330 sub_DllGts_00003330
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllGts_000002EC(void);
extern "C" int sub_DllGts_000002F4(void);
extern "C" int sub_DllGts_000002FC(...);
extern "C" int sub_DllGts_00000304(...);
extern "C" int sub_DllGts_00002A1C(...);
//! DllGts:0x00003330 sub_DllGts_00003330
extern "C" undefined4 * sub_DllGts_00003330(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  uint uVar1;
  
  *param_1_c = 0x20358;
  if (param_1_c[0x19] != 0) {
    sub_DllGts_000002EC();
    _ZdlPv();
    param_1_c[0x19] = 0;
  }
  uVar1 = 0;
  do {
    if (param_1_c[uVar1 + 5] != 0) {
      sub_DllGts_000002F4();
      if ((int *)param_1_c[uVar1 + 5] != (int *)0x0) {
        uint uVar1_t46 = uVar1;
        (**(code **)(*(int *)param_1_c[uVar1_t46 + 5] + 4))((int *)param_1_c[uVar1_t46 + 5]);
        param_1_c[uVar1 + 5] = 0;
      }
    }
    if ((int *)param_1_c[uVar1 + 0xf] != (int *)0x0) {
      (**(code **)(*(int *)param_1_c[uVar1 + 0xf] + 0xc))((int *)param_1_c[uVar1 + 0xf]);
      param_1_c[uVar1 + 0xf] = 0;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  sub_DllGts_000002FC(param_1_c + 0x4d8,param_1_c[0x4d9],param_1_c + 0x4d9);
  sub_DllGts_000002FC(param_1_c + 0x4d5,param_1_c[0x4d6],param_1_c + 0x4d6);
  sub_DllGts_00000304(param_1_c + 0x1b1,sub_DllGts_00002A1C,0x20,100);
  return param_1_c;
}

