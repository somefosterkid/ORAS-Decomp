//! 0x001D0FF4 sub_main_001D0FF4
#include "types.h"
#include "main/Unk_sub_main_001D0FF4_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001C50C8(...);
extern "C" undefined4 sub_main_001D0FF4(Unk_sub_main_001D0FF4_Arg0 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = sub_main_001C50C8(param_1->m_4);
  if (iVar1 != 0) {
    uVar2 = 0x2726;
  }
  return uVar2;
}

