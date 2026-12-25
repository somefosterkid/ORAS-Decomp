//! DllTradelist:0x00002798 sub_DllTradelist_00002798
#include "types.h"
#include "DllTradelist/Unk_DllTradelist_this_00002798.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000190(...);
extern "C" int sub_DllTradelist_00000248(...);
extern "C" void sub_DllTradelist_00004648(...);
extern "C" undefined4 sub_DllTradelist_00002798(Unk_DllTradelist_this_00002798 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_DllTradelist_00000190(*(undefined4 *)((int)param_1->m_2734 + 4));
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    sub_DllTradelist_00004648(param_1);
    sub_DllTradelist_00000248(param_1->m_2730,1,0x144,7);
    if (*(char *)((int)param_1->m_4 + 4) == '\0') {
      uVar2 = 0xe;
    }
    else {
      uVar2 = 10;
    }
  }
  return uVar2;
}

