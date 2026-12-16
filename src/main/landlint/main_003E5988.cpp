//! 0x003E5988 sub_main_003E5988
#include "types.h"
#include "main/Unk_sub_main_003E5988_Arg0.h"
#include "Unk_main_small_00353EDC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" int sub_main_003588C4(...);
extern "C" undefined8 sub_main_00361A10(...);
extern "C" void sub_main_003E5AC0(...);
extern "C" void sub_main_003E5988(Unk_sub_main_003E5988_Arg0 *param_1)
{
  int iVar1;
  
  iVar1 = param_1->m_4;
  sub_main_00361A10(*(Unk_main_LytHolder **)(iVar1 + 0x274),0,0x71,0);
  if (*(int *)(iVar1 + 0x254) != 0) {
    sub_main_003588C4();
    _ZdlPv();
  }
  *(undefined4 *)(iVar1 + 0x254) = 0;
  sub_main_003E5AC0(iVar1);
  *(undefined1 *)(iVar1 + 0x2a5) = 0;
  return;
}

