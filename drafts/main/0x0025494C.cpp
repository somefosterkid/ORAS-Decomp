//! 0x0025494C sub_main_0025494C
#include "types.h"
#include "Unk_main_vtable_005D6F64.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" sbyte sub_main_004AD0B8(int param_1,uint param_2);
extern "C" void sub_main_0025494C(Unk_main_vtable_005D6F64 *param_1,int param_2)
{
  sbyte sVar1;
  
  if (param_1->m_c != *(uint *)(param_2 + 0x58) >> 0x16) {
    param_1->m_c = *(uint *)(param_2 + 0x58) >> 0x16;
    sVar1 = sub_main_004AD0B8(param_2,param_1->m_14);
    param_1->m_10 = sVar1;
  }
  return;
}

