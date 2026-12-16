//! DllField:0x0001246C sub_DllField_0001246C
#include "types.h"
#include "DllField/sub_DllField_00000310.h"
#include "DllField/Unk_DllField_vtable_00106EC4.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000320(...);
extern "C" undefined4 sub_DllField_0001246C(Unk_DllField_vtable_00106EC4 *param_1,undefined4 param_2)
{
  int iVar1;
  
  if ((*(int *)(param_1->unk_78 + 4) != 0) &&
     (iVar1 = sub_DllField_00000310(param_2,0x60,0), iVar1 != 0)) {
    if (param_1->unk_78[8] == 0) {
      sub_DllField_00000320(param_1->m_owned,0x14);
    }
    return 0;
  }
  return 1;
}

