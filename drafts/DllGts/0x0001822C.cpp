//! DllGts:0x0001822C sub_DllGts_0001822C
#include "types.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000007E4(...);
extern "C" int sub_DllGts_000007EC(...);
extern "C" int sub_DllGts_000007F4(...);
extern "C" int sub_DllGts_00000814(...);
extern "C" int sub_DllGts_00000934(...);
extern "C" int sub_DllGts_00000954(...);
extern "C" int sub_DllGts_0000095C(...);
extern "C" int sub_DllGts_00000D9C(...);
extern "C" int sub_DllGts_00000DA4(...);
extern "C" int sub_DllGts_00017BB0(...);
extern "C" void sub_DllGts_0001822C(u8 *param_1)
{
  undefined1 auStack_10 [8];
  
  sub_DllGts_000007E4();
  sub_DllGts_00017BB0(param_1);
  sub_DllGts_00000934(param_1 + 0xac,*(undefined4 *)(*(int *)(param_1 + 0x9c) + 8),0);
  sub_DllGts_00000D9C(*(undefined4 *)(param_1 + 0xa0));
  sub_DllGts_000007EC(*(undefined4 *)(param_1 + 0x9c));
  sub_DllGts_00000DA4(*(undefined4 *)(param_1 + 0xa0));
  sub_DllGts_000007F4(*(undefined4 *)(param_1 + 0x9c),0,0,1);
  sub_DllGts_00000954(*(undefined4 *)(param_1 + 0x14c));
  sub_DllGts_00000814(auStack_10,param_1,1,0x4b);
  Vec3 v = *(Vec3 *)(param_1 + 0x80);
  sub_DllGts_0000095C(param_1,1,0x4b,(undefined4 *)&v.x);
  return;
}

