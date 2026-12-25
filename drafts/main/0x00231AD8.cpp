//@flags: fpregO2
//! 0x00231AD8 sub_main_00231AD8
#include "types.h"
#include "main/Unk_main_flow_00231534_A1.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00231774(...);
extern "C" undefined4 sub_main_00231AD8(undefined4 param_1,Unk_main_flow_00231534_A1 *param_2,int param_3,int param_4, int param_5,undefined4 param_6,undefined1 *param_7)
{
  if (param_3 == 9) {
      return 3;
  }
    sub_main_00231774(param_1,param_2,param_3,param_4,
                      (Unk_main_vtable_005D66D0 *)(uint)(param_2->m_25 >> 4),param_5,param_7);
    return 0;
  return 3;
}

