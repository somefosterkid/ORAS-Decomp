//! DllGts:0x000194D4 sub_DllGts_000194D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000007E4(...);
extern "C" int sub_DllGts_000007EC(...);
extern "C" int sub_DllGts_000007F4(...);
extern "C" int sub_DllGts_00000814(...);
extern "C" int sub_DllGts_00000954(...);
extern "C" int sub_DllGts_0000095C(...);
extern "C" void sub_DllGts_000194D4(u8 *param_1)
{
  undefined4 uStack_20[3];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 auStack_10 [8];
  
  sub_DllGts_000007E4(param_1);
  sub_DllGts_000007EC(*(undefined4 *)(param_1 + 0x9c));
  sub_DllGts_000007F4(*(undefined4 *)(param_1 + 0x9c),0,1, 1);
  sub_DllGts_00000954(*(undefined4 *)(param_1 + 200));
  sub_DllGts_00000814(auStack_10,param_1,1,0x4b);
  uStack_20[0] = *(undefined4 *)(param_1 + 0x80);
  uStack_1c = *(undefined4 *)(param_1 + 0x84);
  uStack_18 = *(undefined4 *)(param_1 + 0x88);
  sub_DllGts_0000095C(param_1,1,0x4b,&uStack_20[0]);
  return;
}

