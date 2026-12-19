//@flags: O2
//! 0x002A3D28 sub_main_002A3D28
#include "types.h"
#include "main/Unk_sub_main_002A3D28_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_002A3D28(Unk_sub_main_002A3D28_Arg0 *param_1, int param_2) {
  undefined4 *puVar1;
  int iVar2;
  
  param_1->m_2C = (char)param_2;
  puVar1 = param_1->m_3C;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = (***(code ***)puVar1)(puVar1,param_2 == 0), iVar2 != 0)) {
    param_1->m_4 = 0;
    return 1;
  }
  return 0;
}

