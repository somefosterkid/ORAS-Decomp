//! DllGts:0x00004F0C sub_DllGts_00004F0C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000244(void);
extern "C" int sub_DllGts_000003D4(int, int, int);
extern "C" bool sub_DllGts_00004F0C(Unk_DllSangoZukan_vtable_00030C80 *param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = sub_DllGts_00000244();
  if (iVar1 == 1) {
    uVar2 = 0x2c;
  }
  else {
    iVar1 = sub_DllGts_00000244();
    if (iVar1 == 8) {
      uVar2 = 0xe;
    }
    else {
      uVar2 = 0x1a;
    }
  }
  if (uVar2 == param_1->m_5c) {
    param_1->unk_288[0x2c8] = 1;
    param_1->unk_288[0x2c9] = 0;
    param_1->unk_288[0x2ca] = 0;
    param_1->unk_288[0x2cb] = 0;
    uVar3 = 0x37;
  }
  else {
    if (param_1->m_4 != 0) {
      param_1->m_1c = 0x41;
      sub_DllGts_000003D4(2,0,8);
      param_1->m_24 = 1;
      return 2;
    }
    uVar3 = 0x34;
  }
  return uVar3;
}

