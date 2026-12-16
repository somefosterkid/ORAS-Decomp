//! DllGts:0x00015C80 sub_DllGts_00015C80
#include "types.h"
#include "DllGts/sub_DllGts_000007BC.h"
#include "DllGts/Unk_sub_DllGts_00015C80_Arg0_90.h"
#include "DllGts/Unk_sub_DllGts_00015C80_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" bool sub_DllGts_00015C80(Unk_sub_DllGts_00015C80_Arg0 *param_1, undefined4 param_2, int param_3) {
  int iVar1;
  
  if (((param_1->m_90 != 0) && (iVar1 = sub_DllGts_000007BC(param_2), iVar1 != 0)) &&
     (param_1->m_98 == 6)) {
    (**(code **)((param_1->m_90->m_0 + 8)))(param_1->m_90,8);
    return false;
  }
  if (param_3 != 0) return 0; return 1;
}

