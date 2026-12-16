//! DllField:0x00030448 sub_DllField_00030448
// fuzzy twin of DllField:0x0002FEBC sub_DllField_0002FEBC (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: fpreg
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107898.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllField_00001B00(...);
extern "C" int sub_DllField_00001BE0(...);
extern "C" void sub_DllField_00030448(Unk_DllField_vtable_00107898 *param_1)
{
  Unk_DllField_vtable_00107898_Poly *pUVar1;
  int iVar2;
  
  pUVar1 = param_1->m_40;
  if (pUVar1 != (Unk_DllField_vtable_00107898_Poly *)0x0) {
    pUVar1->vf1();
    param_1->m_40 = (Unk_DllField_vtable_00107898_Poly *)0x0;
  }
  iVar2 = 0;
  do {
    sub_DllField_00001BE0(param_1->unk_44 + iVar2 * 0x24);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  if (param_1->m_18 != 0) {
    sub_DllField_00001B00(param_1->m_18);
    _ZdlPv();
    param_1->m_18 = 0;
  }
  pUVar1 = param_1->m_3c;
  if (pUVar1 != (Unk_DllField_vtable_00107898_Poly *)0x0) {
    pUVar1->vf1();
    param_1->m_3c = (Unk_DllField_vtable_00107898_Poly *)0x0;
  }
  pUVar1 = param_1->m_38;
  if (pUVar1 != (Unk_DllField_vtable_00107898_Poly *)0x0) {
    pUVar1->vf1();
    param_1->m_38 = (Unk_DllField_vtable_00107898_Poly *)0x0;
  }
  return;
}