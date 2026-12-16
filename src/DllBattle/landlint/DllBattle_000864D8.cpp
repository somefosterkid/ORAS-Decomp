//! DllBattle:0x000864D8 sub_DllBattle_000864D8
#include "types.h"
#include "DllBattle/sub_DllBattle_00000578.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00001C68(...);
extern "C" int sub_DllBattle_00001CC0(...);
extern "C" int sub_DllBattle_00001CC8(...);
extern "C" void sub_DllBattle_000864D8(undefined4 param_1)
{
  undefined4 uStack_38;
  undefined4 auStack_34[3];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20[3];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  sub_DllBattle_00000578(param_1,&uStack_c,1);
  sub_DllBattle_00001C68(param_1,&uStack_10,1);
  sub_DllBattle_00001C68(param_1,&uStack_14,1);
  sub_DllBattle_00001C68(param_1,&uStack_24,1);
  sub_DllBattle_00001C68(param_1,&uStack_38,1);
  sub_DllBattle_00001C68(param_1,&uStack_28,1);
  auStack_34[0] = uStack_c;
  auStack_34[1] = uStack_10;
  auStack_34[2] = uStack_14;
  sub_DllBattle_00001CC0(auStack_34);
  auStack_20[0] = uStack_24;
  auStack_20[1] = uStack_38;
  auStack_20[2] = uStack_28;
  sub_DllBattle_00001CC8(auStack_20);
  return;
}

