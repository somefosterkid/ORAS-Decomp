//@flags: O2
//! DllNumberInput:0x0000190C sub_DllNumberInput_0000190C
#include "types.h"
#include "DllNumberInput/Unk_sub_DllNumberInput_0000190C_Arg1.h"
#include "DllNumberInput/Unk_DllNumberInputVtable_00002570.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllNumberInput_00000398(...);
extern "C" undefined4 sub_DllNumberInput_0000190C(Unk_DllNumberInputVtable_00002570 *param_1, Unk_sub_DllNumberInput_0000190C_Arg1 *param_2)
{
  undefined4 uVar1;
  Unk_DllNumberInput_Window *pUVar2;
  
  pUVar2 = param_1->m_window24;
  *(undefined4 *)(pUVar2->unk_0 + 4) = param_2->m_14;
  uVar1 = sub_DllNumberInput_00000398();
  *(undefined4 *)(pUVar2->unk_0 + 8) = uVar1;
  return 1;
}

