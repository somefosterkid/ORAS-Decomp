//@flags: O2
//! DllTrialHouseResult:0x000024B4 sub_DllTrialHouseResult_000024B4
#include "types.h"
#include "DllTrialHouseResult/Unk_sub_DllTrialHouseResult_000024B4_Arg1.h"
#include "DllTrialHouseResult/Unk_DllTrialHouseResultVtable_000033A0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTrialHouseResult_00000480(...);
extern "C" undefined4 sub_DllTrialHouseResult_00000488(...);
extern "C" undefined4 sub_DllTrialHouseResult_000024B4(Unk_DllTrialHouseResultVtable_000033A0 *param_1, Unk_sub_DllTrialHouseResult_000024B4_Arg1 *param_2)
{
  undefined4 uVar1;
  Unk_DllTrialHouseResult_Window *pUVar2;
  
  pUVar2 = param_1->m_window24;
  *(undefined4 *)(pUVar2->unk_0 + 4) = param_2->m_14;
  uVar1 = sub_DllTrialHouseResult_00000480();
  *(undefined4 *)(pUVar2->unk_0 + 8) = uVar1;
  uVar1 = sub_DllTrialHouseResult_00000488(*(undefined4 *)(pUVar2->unk_0 + 4));
  *(undefined4 *)(pUVar2->unk_0 + 0xc) = uVar1;
  *(int *)(pUVar2->unk_0 + 0x10) = **(int **)(*(int *)(pUVar2->unk_0 + 4) + 0x1c) + 0x19bc0;
  return 1;
}

