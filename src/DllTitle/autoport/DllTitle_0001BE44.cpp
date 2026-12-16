//! DllTitle:0x0001BE44 sub_DllTitle_0001BE44
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F370.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllTitle_0001BE44(Unk_DllTitle_vtable_0001F370 *param_1,u8 *param_2)
{
  undefined4 uVar1;
  
  if ((((((*(uint *)(param_2 + 4) == param_1->m_4) && (*(uint *)(param_2 + 8) == param_1->m_8)) &&
        (*(byte *)(param_2 + 0x18) == param_1->m_18)) &&
       ((*(ushort *)(param_2 + 0x1a) == param_1->m_1a &&
        (*(ushort *)(param_2 + 0x1c) == param_1->m_1c)))) &&
      ((*(ushort *)(param_2 + 0x1e) == param_1->m_1e &&
       ((*(ushort *)(param_2 + 0x20) == param_1->m_20 &&
        (*(byte *)(param_2 + 0x22) == param_1->m_22)))))) &&
     (*(byte *)(param_2 + 0x23) == param_1->m_23)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

