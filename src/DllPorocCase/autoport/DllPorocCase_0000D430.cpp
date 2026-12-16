//! DllPorocCase:0x0000D430 sub_DllPorocCase_0000D430
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010C1C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPorocCase_00000C5C(...);
extern "C" int sub_DllPorocCase_00000C64(...);
extern "C" int sub_DllPorocCase_00000C6C(...);
extern "C" undefined4 sub_DllPorocCase_0000D430(Unk_DllPorocCase_vtable_00010C1C *param_1,int param_2)
{
  int iVar1;
  
  switch (param_2) {
  case 0:
      {
    sub_DllPorocCase_00000C5C(0x50002);
      }
      break;
  case 1:
      {
    iVar1 = sub_DllPorocCase_00000C64(0x50002, param_2);
    if (iVar1 == 0) {
      return 1;
    }
    sub_DllPorocCase_00000C6C();
    param_1->m_399 = 1;
      }
      break;
  }
  return 0;
}

