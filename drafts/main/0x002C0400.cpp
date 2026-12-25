//! 0x002C0400 sub_main_002C0400
#include "types.h"
#include "Unk_main_vtable_005DAFCC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_002C2054(int param_1);
extern "C" int sub_main_002C44B4(void);
extern "C" undefined4 sub_main_002C0400(Unk_main_vtable_005DAFCC *param_1)
{
  int iVar1;
  uint uVar2;
  
  param_1->m_2938 = 0;
  iVar1 = sub_main_002C44B4();
  if ((-1 < iVar1) &&
     ((param_1->m_1196 == 0 || (uVar2 = sub_main_002C2054((int)param_1->unk_1188), -1 < (int)uVar2))
     )) {
    return 1;
  }
  return 0;
}

