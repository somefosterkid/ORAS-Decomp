//! DllShinkaDemo:0x000017A0 sub_DllShinkaDemo_000017A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllShinkaDemo_00000360(...);
extern "C" int sub_DllShinkaDemo_00000388(...);
extern "C" int sub_DllShinkaDemo_00000390(void);
extern "C" int sub_DllShinkaDemo_00000398(...);
extern "C" int sub_DllShinkaDemo_000003A0(...);
extern "C" int sub_DllShinkaDemo_000003A8(s32);
extern "C" int sub_DllShinkaDemo_000003B0(...);
extern "C" int sub_DllShinkaDemo_000003B8(...);
extern "C" int sub_DllShinkaDemo_000003C0(...);
extern "C" int sub_DllShinkaDemo_000003C8(...);
extern "C" int sub_DllShinkaDemo_000003D0(...);
extern "C" int sub_DllShinkaDemo_000004B8(...);
extern "C" int sub_DllShinkaDemo_000004C0(s32);
extern "C" int sub_DllShinkaDemo_000004C8(...);
extern "C" int sub_DllShinkaDemo_000004D0(...);
extern "C" int sub_DllShinkaDemo_000004D8(...);
extern "C" int sub_DllShinkaDemo_000004E0(...);
extern "C" int sub_DllShinkaDemo_000004E8(...);
extern "C" int sub_DllShinkaDemo_000004F0(...);
extern "C" int sub_DllShinkaDemo_000004F8(s32);
extern "C" undefined4 * sub_DllShinkaDemo_000017A0(undefined4 *param_1)
{
  *param_1 = 0x42d8;
  sub_DllShinkaDemo_00000388(param_1[9],1);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))((int *)param_1[9]);
  }
  sub_DllShinkaDemo_00000390();
  sub_DllShinkaDemo_00000398(param_1[8],1);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))((int *)param_1[8]);
  }
  sub_DllShinkaDemo_000003A0(param_1[0xe]);
  if (param_1[0xe] != 0) {
    _ZdlPv(sub_DllShinkaDemo_000003A8(*(u32 *)((u8 *)param_1 + 0x38)));
    param_1[0xe] = 0;
  }
  sub_DllShinkaDemo_00000360(param_1[7],1,param_1[5]);
  sub_DllShinkaDemo_000003B0(param_1[7]);
  sub_DllShinkaDemo_000003B8(param_1[7]);
  sub_DllShinkaDemo_000003C0(param_1[7]);
  sub_DllShinkaDemo_000003C8(param_1[7]);
  sub_DllShinkaDemo_000003D0(param_1[7]);
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))((int *)param_1[7]);
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))((int *)param_1[0x12]);
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))((int *)param_1[0x13]);
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))((int *)param_1[0x14]);
  }
  sub_DllShinkaDemo_000004B8(param_1[6]);
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))((int *)param_1[0x1c]);
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))((int *)param_1[0x1d]);
  }
  if (param_1[0x1e] != 0) {
    _ZdlPv(sub_DllShinkaDemo_000004C0(*(u32 *)((u8 *)param_1 + 0x78)));
  }
  sub_DllShinkaDemo_000004C8(param_1[0x1b]);
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))((int *)param_1[0x1b]);
  }
  sub_DllShinkaDemo_000004D0(param_1[6]);
  sub_DllShinkaDemo_000004D8(param_1[6]);
  sub_DllShinkaDemo_000004E0(param_1[6]);
  sub_DllShinkaDemo_000004E8(param_1[6]);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))((int *)param_1[6]);
  }
  s32 afret0 = sub_DllShinkaDemo_000004F0(param_1[2]);
  sub_DllShinkaDemo_000004F8(afret0);
  return param_1;
}

