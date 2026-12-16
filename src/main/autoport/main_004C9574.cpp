//! 0x004C9778 sub_main_004C9778
#include "types.h"
#include "main/Unk_sub_main_004C9778_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0056D5E8(...);
extern "C" undefined4 sub_main_004C9778(Unk_sub_main_004C9778_Arg0 *param_1, uint param_2, undefined4 param_3)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (((int)param_2 >= 0) && (param_2 < param_1->m_c->m_10)) {
    iVar2 = *(int *)(param_1->m_c->m_c + param_2 * 4);
    if ((*(uint *)(iVar2 + 8) & 0x20) == 0) {
      sub_main_0056D5E8(*(undefined4 *)(iVar2 + 0xc),param_3);
      uVar1 = 1;
    }
  }
  return uVar1;
}

