//! DllBattleMatch:0x00002884 sub_DllBattleMatch_00002884
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_0000019C(...);   // CRO import stub (Ghidra: jump through data_000001A0)
extern "C" int _ZN23Unk_DllBattleMatch_Base7CleanupEv(...);
extern "C" int _ZN23Unk_DllBattleMatch_BaseD1Ev(...);
extern code * data_000001A0;
extern int data_0001EE64;
extern "C" void sub_DllBattleMatch_00002884(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = data_0001EE64;
  piVar2 = (int *)param_1[0x25];
  *param_1 = data_0001EE64;
  param_1[0x21] = iVar1 + 0x48;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
    param_1[0x25] = 0;
  }
  _ZN23Unk_DllBattleMatch_Base7CleanupEv(param_1);
  _ZN23Unk_DllBattleMatch_BaseD1Ev(param_1);
                    /* WARNING: Could not recover jumptable at 0x0000019c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllBattleMatch_0000019C();
  return;
}

