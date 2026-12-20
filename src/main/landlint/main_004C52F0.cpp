//! 0x004C52F0 sub_main_004C52F0
#include "types.h"
#include "main/Unk_sub_main_004C52F0_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004C52F0(Unk_sub_main_004C52F0_Arg0 *param_1, int param_2) {
  uint uVar1;
  
  uVar1 = 0;
  while (uVar1 < param_1->m_18) {
      if (*(int *)(*(u8 **)(param_1->m_10 + uVar1 * 4) + 4) == param_2) {
        return (int)*(char *)(*(u8 **)(param_1->m_10 + uVar1 * 4) + 0x35);
      }
      uVar1 = uVar1 + 1;
    }
  return 0;
}

