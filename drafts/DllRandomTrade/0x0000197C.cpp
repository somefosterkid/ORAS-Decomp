//! DllRandomTrade:0x0000197C sub_DllRandomTrade_0000197C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllRandomTrade_00000278(void);
extern "C" int sub_DllRandomTrade_00000298(undefined4 *);
extern "C" int sub_DllRandomTrade_000002A0(undefined4 *);
extern "C" int sub_DllRandomTrade_000003A8(void);
extern "C" int sub_DllRandomTrade_000003B0(void);
extern "C" int sub_DllRandomTrade_000003B8(undefined4 *);
extern "C" void sub_DllRandomTrade_0000197C(undefined4 *param_1)
{
  undefined4 *param_1_c = param_1;
  *param_1_c = 0x553c;
  sub_DllRandomTrade_00000278();
  sub_DllRandomTrade_000003A8();
  if (param_1_c[0x1d] != 0) {
    sub_DllRandomTrade_000003B0();
    if ((int *)param_1_c[0x1d] != (int *)0x0) {
      (**(code **)(*(int *)param_1_c[0x1d] + 0x18))((int *)param_1_c[0x1d]);
    }
  }
  if (param_1_c[0x1e] != 0) {
    sub_DllRandomTrade_000003B0();
    if ((int *)param_1_c[0x1e] != (int *)0x0) {
      (**(code **)(*(int *)param_1_c[0x1e] + 0x18))((int *)param_1_c[0x1e]);
    }
  }
  sub_DllRandomTrade_00000298(param_1_c);
  sub_DllRandomTrade_000003B8(param_1_c);
  sub_DllRandomTrade_000002A0(param_1_c);
  _ZdlPv();
  return;
}

