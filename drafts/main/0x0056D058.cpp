//! 0x0056D058 sub_main_0056D058
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018E458(...);
extern "C" int sub_main_002176C0(...);
extern "C" undefined4 * sub_main_00217954(...);
extern "C" undefined4 sub_main_00217A20(...);
extern u8 data_0059DED4[];
extern u8 data_005D59AC[];
extern "C" void sub_main_0056D058(undefined4 param_1,u8 *param_2)
{
  undefined4 uVar1;
  undefined4 uStack_230;
  undefined2 *puStack_22c;
  undefined4 uStack_228;
  undefined2 *puStack_224;
  undefined2 auStack_220 [256];
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  puStack_22c = auStack_220;
  uStack_230 = ((undefined4)data_005D59AC);
  uStack_228 = 0x100;
  uStack_20 = 0;
  uStack_1f = 1;
  auStack_220[0] = 0;
  uStack_1e = 1;
  puStack_224 = puStack_22c;
  sub_main_0018E458(auStack_18,((int)data_0059DED4));
  sub_main_00217A20(&uStack_230,uStack_14);
  sub_main_0018627C(auStack_18);
  uVar1 = sub_main_00217A20(&uStack_230,((int *)"\t"));
  sub_main_002176C0(uVar1,*(undefined4 *)(param_2 + 0x4c));
  sub_main_00186220(param_1,puStack_22c);
  sub_main_00217954(&uStack_230);
  return;
}

