//@flags: fpreg
//! DllField:0x00031114 sub_DllField_00031114
#include "types.h"
#include "DllField/Unk_DllField_vtable_001078F8.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllField_00000530(...);
extern "C" int sub_DllField_00001B00(...);
extern "C" int sub_DllField_00001BE0(...);
extern "C" void sub_DllField_00031114(Unk_DllField_vtable_001078F8 *param_1)
{
  Unk_DllField_vtable_001078F8_Poly *pUVar1;
  int iVar2;
  
  if (param_1->m_90 != 0) {
    sub_DllField_00000530();
    param_1->m_90 = 0;
  }
  pUVar1 = param_1->m_44;
  if (pUVar1 != (Unk_DllField_vtable_001078F8_Poly *)0x0) {
    pUVar1->vf1();
    param_1->m_44 = (Unk_DllField_vtable_001078F8_Poly *)0x0;
  }
  iVar2 = 0;
  do {
    sub_DllField_00001BE0(param_1->unk_48 + iVar2 * 0x24);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  if (param_1->m_18 != 0) {
    sub_DllField_00001B00(param_1->m_18);
    _ZdlPv();
    param_1->m_18 = 0;
  }
  pUVar1 = param_1->m_40;
  if (pUVar1 != (Unk_DllField_vtable_001078F8_Poly *)0x0) {
    pUVar1->vf1();
    param_1->m_40 = (Unk_DllField_vtable_001078F8_Poly *)0x0;
  }
  pUVar1 = param_1->m_3c;
  if (pUVar1 != (Unk_DllField_vtable_001078F8_Poly *)0x0) {
    pUVar1->vf1();
    param_1->m_3c = (Unk_DllField_vtable_001078F8_Poly *)0x0;
  }
  return;
}

