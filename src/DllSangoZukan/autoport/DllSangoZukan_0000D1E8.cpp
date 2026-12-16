//! DllSangoZukan:0x0000D1E8 sub_DllSangoZukan_0000D1E8
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030EB8.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_000004D8(...);
extern "C" void sub_DllSangoZukan_0000D1E8(Unk_DllSangoZukan_vtable_00030EB8 *param_1)
{
  void* uVar1;
  bool bVar2;
  
  if (param_1->m_34 != 0) {
    sub_DllSangoZukan_000004D8();
  }
  if (param_1->m_38 != 0) {
    sub_DllSangoZukan_000004D8();
  }
  if (param_1->m_3c != 0) {
    sub_DllSangoZukan_000004D8();
  }
  if (param_1->m_40 != 0) {
    sub_DllSangoZukan_000004D8();
  }
  if (param_1->m_44 != 0) {
    sub_DllSangoZukan_000004D8();
  }
  if ((param_1->m_5c == 0) && (param_1->m_34 != 0)) {
    bVar2 = param_1->m_38 != 0;
    uVar1 = 0;
    if (bVar2) {
      uVar1 = param_1->m_3c;
    }
    if (bVar2 && uVar1 != 0) {
      bVar2 = param_1->m_40 != 0;
      uVar1 = 0;
      if (bVar2) {
        uVar1 = param_1->m_44;
      }
      if (bVar2 && uVar1 != 0) {
        param_1->m_5c = 1;
      }
    }
  }
  return;
}

