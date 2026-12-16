//! 0x004EDCE4 sub_main_004EDCE4
#include "types.h"
#include "main/Unk_sub_main_004EDCE4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_main_004EDCE4(Unk_sub_main_004EDCE4_Arg0 *param_1, int param_2, uint *param_3, uint *param_4) {
  uint uVar1;
  
  *param_3 = (uint)*(ushort *)(param_1->m_14 + param_2 * 4);
  uVar1 = (uint)*(ushort *)(param_1->m_14 + param_2 * 4 + 2);
  *param_4 = uVar1;
  return *param_3 != 0xffff && uVar1 != 0xffff;
}

