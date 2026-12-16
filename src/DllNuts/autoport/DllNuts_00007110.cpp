//! DllNuts:0x00007110 sub_DllNuts_00007110
#include "types.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E704.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllNuts_00000698(...);
extern "C" int sub_DllNuts_000053B4(...);
extern "C" undefined4 sub_DllNuts_00007110(Unk_DllNuts_vtable_0000E704 *param_1)
{
  Unk_DllNuts_Part *pUVar1;
  
  if (param_1->m_phase == 0) {
    param_1->m_phase = 1;
  }
  else if (param_1->m_phase == 1) {
    pUVar1 = param_1->m_part68;
    if (pUVar1 != (Unk_DllNuts_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_part6c;
    if (pUVar1 != (Unk_DllNuts_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_part70;
    if (pUVar1 != (Unk_DllNuts_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_part74;
    if (pUVar1 != (Unk_DllNuts_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_part78;
    if (pUVar1 != (Unk_DllNuts_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_part7c;
    if (pUVar1 != (Unk_DllNuts_Part *)0x0) {
      delete pUVar1;
    }
    if (param_1->m_part80 != (Unk_DllNuts_Part *)0x0) {
      _ZdlPv();
    }
    pUVar1 = param_1->m_part84;
    if (pUVar1 != (Unk_DllNuts_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_part88;
    if (pUVar1 != (Unk_DllNuts_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_part8c;
    if (pUVar1 != (Unk_DllNuts_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_part5c;
    if (pUVar1 != (Unk_DllNuts_Part *)0x0) {
      delete pUVar1;
    }
    if (param_1->m_core != (Unk_DllNuts_Part *)0x0) {
      sub_DllNuts_000053B4();
      _ZdlPv();
    }
    sub_DllNuts_00000698(param_1->m_heapA);
    sub_DllNuts_00000698(param_1->m_heapB);
    return 1;
  }
  return 0;
}

