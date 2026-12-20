//! DllHeading:0x00007C18 sub_DllHeading_00007C18
#include "types.h"
#include "proto/sub_DllHeading_00000680.h"
#include "DllHeading/Unk_DllHeading_vtable_000152B0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllHeading_00003980(...);
extern "C" undefined4 sub_DllHeading_00007C18(Unk_DllHeading_vtable_000152B0 *param_1)
{
  Unk_DllHeading_Part *pUVar1;
  
  if (param_1->m_value4 == 0) {
    param_1->m_value4 = 1;
  }
  else if (param_1->m_value4 == 1) {
    pUVar1 = param_1->m_partA4;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_partB4;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_partA8;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_partAC;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_partB0;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_partB8;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_partBC;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_partC0;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_partC4;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_partC8;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    pUVar1 = param_1->m_part98;
    if (pUVar1 != (Unk_DllHeading_Part *)0x0) {
      delete pUVar1;
    }
    if (param_1->m_core != (Unk_DllHeading_Part *)0x0) {
      sub_DllHeading_00003980();
      _ZdlPv();
    }
    sub_DllHeading_00000680(param_1->m_heapA);
    sub_DllHeading_00000680(param_1->m_heapB);
    return 1;
  }
  return 0;
}

