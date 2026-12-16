//! DllPhotoViewer:0x00000AE8 sub_DllPhotoViewer_00000AE8
#include "types.h"
#include "DllPhotoViewer/Unk_DllPhotoViewer_vtable_000022D8.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllPhotoViewer_00000220(...);
extern "C" undefined4 sub_DllPhotoViewer_00000AE8(Unk_DllPhotoViewer_vtable_000022D8 *param_1)
{
  Unk_DllPhotoViewer_vtable_000022D8_Poly *pUVar1;
  
  pUVar1 = param_1->m_40;
  if (pUVar1 != (Unk_DllPhotoViewer_vtable_000022D8_Poly *)0x0) {
    pUVar1->vf6();
    param_1->m_40 = (Unk_DllPhotoViewer_vtable_000022D8_Poly *)0x0;
  }
  if (param_1->m_178 != 0) {
    _ZdlPv();
    param_1->m_178 = 0;
  }
  pUVar1 = param_1->m_174;
  if (pUVar1 != (Unk_DllPhotoViewer_vtable_000022D8_Poly *)0x0) {
    pUVar1->vf1();
    param_1->m_174 = (Unk_DllPhotoViewer_vtable_000022D8_Poly *)0x0;
  }
  sub_DllPhotoViewer_00000220(param_1->unk_28);
  return 1;
}

