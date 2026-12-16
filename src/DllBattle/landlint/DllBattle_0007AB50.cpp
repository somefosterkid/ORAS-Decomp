//! DllBattle:0x0007AB50 sub_DllBattle_0007AB50
#include "types.h"
#include "DllBattle/sub_DllBattle_000003A8.h"
#include "DllBattle/Unk_sub_DllBattle_0007AB50_Arg0_10.h"
#include "DllBattle/Unk_sub_DllBattle_0007AB50_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_0007AB50(Unk_sub_DllBattle_0007AB50_Arg0 *param_1, uint param_2) {
  switch(param_1->m_10->m_1) {
  case 0:
  case 3:
    { return 1; }
  case 1:
    return 2;
  case 2:
    return 3;
  case 4:
    if (param_1->m_815 != param_2) {
      return 5;
    }
    return 1;
  default:
    sub_DllBattle_000003A8(0, 0, 0);
    return 1;
  }
}

