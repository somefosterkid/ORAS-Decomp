//! 0x004AC088 sub_main_004AC088
#include "types.h"
#include "main/Unk_sub_main_004AC088_Arg0_8.h"
#include "main/Unk_sub_main_004AC088_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_004AC088(Unk_sub_main_004AC088_Arg0 *param_1) {
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((((param_1->m_8 == 0) || (param_1->m_c != '\0')) ||
      (piVar1 = param_1->m_8->m_2c, piVar1 == (int *)0x0)) ||
     (iVar2 = (**(code **)(*(u8 **)piVar1 + 0x28))(piVar1), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

