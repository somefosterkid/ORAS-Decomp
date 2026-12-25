//! 0x0028FCD8 sub_main_0028FCD8
// fuzzy twin of DllBattleMatch:0x000039BC sub_DllBattleMatch_000039BC (tools/g6/fuzzytwin.py, similarity 0.905)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001609E0(...);   // CRO import stub (Ghidra: jump through data_000001A0)
extern "C" int _ZN23Unk_DllBattleMatch_Base7CleanupEv(...);
extern "C" int _ZN23Unk_DllBattleMatch_BaseD1Ev(...);
extern code * data_000001A0;
extern int data_005D953C;
extern "C" void sub_main_0028FCD8(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x21];
  *param_1 = data_005D953C;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
    param_1[0x21] = 0;
  }
  _ZN23Unk_DllBattleMatch_Base7CleanupEv(param_1);
  _ZN23Unk_DllBattleMatch_BaseD1Ev(param_1);
                    /* WARNING: Could not recover jumptable at 0x0000019c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_main_001609E0();
  return;
}