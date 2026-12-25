//! DllEshop:0x00002610 sub_DllEshop_00002610
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllEshop_0000341C[];
extern "C" int _ZdlPv(...);
extern "C" int sub_DllEshop_000001B8(void);
extern "C" int sub_DllEshop_000001C0(undefined4 *, int);
extern "C" int sub_DllEshop_000004C8(...);
extern "C" int sub_DllEshop_00000518(...);
extern "C" int sub_DllEshop_00000520(undefined4 *);
extern "C" int sub_DllEshop_00000528(undefined4 *);
extern "C" int sub_DllEshop_00000530(undefined4 *);
//! DllEshop:0x00002610 sub_DllEshop_00002610
extern "C" void sub_DllEshop_00002610(undefined4 *param_1)
{
  u8 *k68 = data_DllEshop_0000341C;
  u8 *k44 = (data_DllEshop_0000341C + 0x3C);
  *(const void **)&(param_1[0x1d]) = k44;
  *(const void **)&(*param_1) = k68;
  sub_DllEshop_000004C8(param_1[0x17],0);
  if ((int *)param_1[0x4c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4c] + 4))((int *)param_1[0x4c]);
    param_1[0x4c] = 0;
  }
  if ((int *)param_1[0x4d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4d] + 4))((int *)param_1[0x4d]);
    param_1[0x4d] = 0;
  }
  if (param_1[0x22] != 0) {
    sub_DllEshop_000001B8();
    _ZdlPv();
    param_1[0x22] = 0;
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))((int *)param_1[0x25]);
    param_1[0x25] = 0;
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))((int *)param_1[0x24]);
    param_1[0x24] = 0;
  }
  sub_DllEshop_000001C0(param_1,1);
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))((int *)param_1[0x21]);
    param_1[0x21] = 0;
  }
  sub_DllEshop_00000518(param_1[0x17]);
  sub_DllEshop_00000520(param_1);
  sub_DllEshop_00000528(param_1);
  sub_DllEshop_00000530(param_1);
  return;
}

