//! DllBattle:0x0007B0BC sub_DllBattle_0007B0BC
#include "types.h"
#include "DllBattle/StateTrace.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_0003BACC(int *param_1);
extern "C" int sub_DllBattle_0003D5DC(int *param_1);
extern "C" void sub_DllBattle_0005E740(int param_1);
extern "C" undefined4 sub_DllBattle_0007B0BC(u8 *param_1)
{
  TraceStep(0xBD3);
  switch (*(int *)(param_1 + 0x6bc)) {
  case 0:
    if (*(u8 *)(param_1 + 0x74b) != 0) {
      return 1;
    }
    sub_DllBattle_0003BACC((int *)param_1);
    *(int *)(param_1 + 0x6bc) = *(int *)(param_1 + 0x6bc) + 1;
    break;
  case 1:
    if (sub_DllBattle_0003D5DC((int *)param_1) != 0) {
      sub_DllBattle_0005E740(*(int *)(param_1 + 400) + 0x288);
      return 1;
    }
    break;
  }
  return 0;
}
