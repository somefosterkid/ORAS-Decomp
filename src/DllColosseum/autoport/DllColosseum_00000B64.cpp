//! DllColosseum:0x00000B6C sub_DllColosseum_00000B6C
#include "types.h"
#include "DllColosseum/sub_DllColosseum_000001C8.h"
#include "DllColosseum/Unk_DllColosseum_vtable_00006998.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllColosseum_000001D0(...);
extern "C" undefined4 sub_DllColosseum_00000B6C(Unk_DllColosseum_vtable_00006998 *param_1,undefined4 param_2)
{
  int iVar1;
  Unk_DllColosseum_vtable_000069C4 *pUVar2;
  
  pUVar2 = param_1->m_8;
  if ((((pUVar2 != (Unk_DllColosseum_vtable_000069C4 *)0x0) &&
       (iVar1 = sub_DllColosseum_000001C8(pUVar2->m_5c,3,pUVar2->m_a8), iVar1 != 0)) &&
      (iVar1 = sub_DllColosseum_000001C8(pUVar2->m_5c,2,pUVar2->m_a8), iVar1 != 0)) &&
     (iVar1 = sub_DllColosseum_000001D0(param_2), iVar1 != 0)) {
    if (param_1->m_2c == 0x17) {
      param_1->m_98 = 1;
    }
    return 0;
  }
  return 1;
}

