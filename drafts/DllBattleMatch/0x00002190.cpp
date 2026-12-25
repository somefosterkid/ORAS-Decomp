//! DllBattleMatch:0x00002190 sub_DllBattleMatch_00002190
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN23Unk_DllBattleMatch_Base7CleanupEv(...);
extern "C" int _ZN23Unk_DllBattleMatch_BaseD1Ev(...);
extern "C" int sub_DllBattleMatch_0000032C(...);
extern "C" int sub_DllBattleMatch_00000334(void);
extern "C" int sub_DllBattleMatch_0000033C(void);
extern "C" int sub_DllBattleMatch_0000034C(undefined4 *);
extern "C" void sub_DllBattleMatch_00002190(undefined4 *param_1)
{
  *param_1 = 0x1ee28;
  sub_DllBattleMatch_0000032C(param_1[0x30]);
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 0x18))((int *)param_1[0x30]);
    param_1[0x30] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x2f]);
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 0x18))((int *)param_1[0x2f]);
    param_1[0x2f] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x2e]);
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 0x18))((int *)param_1[0x2e]);
    param_1[0x2e] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x2d]);
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 0x18))((int *)param_1[0x2d]);
    param_1[0x2d] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x2c]);
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 0x18))((int *)param_1[0x2c]);
    param_1[0x2c] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x2b]);
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 0x18))((int *)param_1[0x2b]);
    param_1[0x2b] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x2a]);
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 0x18))((int *)param_1[0x2a]);
    param_1[0x2a] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x29]);
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 0x18))((int *)param_1[0x29]);
    param_1[0x29] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x28]);
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 0x18))((int *)param_1[0x28]);
    param_1[0x28] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x27]);
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 0x18))((int *)param_1[0x27]);
    param_1[0x27] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x26]);
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 0x18))((int *)param_1[0x26]);
    param_1[0x26] = 0;
  }
  sub_DllBattleMatch_0000032C(param_1[0x25]);
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 0x18))((int *)param_1[0x25]);
    param_1[0x25] = 0;
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))((int *)param_1[0x32]);
    param_1[0x32] = 0;
  }
  sub_DllBattleMatch_00000334();
  sub_DllBattleMatch_0000033C();
  _ZN23Unk_DllBattleMatch_Base7CleanupEv(param_1);
  sub_DllBattleMatch_0000034C(param_1);
  _ZN23Unk_DllBattleMatch_BaseD1Ev(param_1);
  return;
}

