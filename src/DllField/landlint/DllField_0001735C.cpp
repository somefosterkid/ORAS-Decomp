//! DllField:0x0001735C sub_DllField_0001735C
#include "types.h"
#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00000AD8.h"
#include "DllField/Unk_sub_DllField_0001735C_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);

extern "C" undefined4 sub_DllField_0001735C(Unk_sub_DllField_0001735C_Arg0 *param_1, int param_2) {
  int iVar1;
  
  if (param_2 == 3) {
    param_1->m_E8 = 0x60026;
    sub_DllField_00000328(0x60026,0,0xffffffff, 0);
    return 0;
  }
  if (param_2 == 5 || param_2 == 6) {
    iVar1 = sub_DllField_00000AD8(param_1->m_E8,0xffffffff);
    if (iVar1 == 0) {
      return 1;
    }
  }
  else {
    sub_DllField_00000330(0, 0, 0);
  }
  return 0;
}

