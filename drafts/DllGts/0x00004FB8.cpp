//! DllGts:0x00004FB8 sub_DllGts_00004FB8
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000244(...);
extern "C" int sub_DllGts_000003D4(...);
extern "C" undefined4 sub_DllGts_00004FB8(Unk_DllSangoZukan_vtable_00030C80 *param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = sub_DllGts_00000244();
  if (iVar1 == 1) {
    uVar2 = 0x2c;
  }
  else {
    iVar1 = sub_DllGts_00000244();
    if (iVar1 == 8) {
      iVar1 = 0xe;
    }
    else {
      uVar2 = 0x1a;
    }
  }
  if (uVar2 == param_1->m_5c) {
    *(undefined1 *)param_1->m_14 = 9;
    *(undefined1 *)(param_1->m_14 + 2) = 3;
  }
  else if (param_1->m_4 == 0) {
    return 0x28;
  }
  param_1->m_1c = 0x41;
  sub_DllGts_000003D4(2,0,8);
  param_1->m_24 = 1;
  return 2;
}

