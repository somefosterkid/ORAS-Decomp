//! 0x0011A644 sub_main_0011A644
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" sbyte sub_main_00125F40(void);
extern "C" void sub_main_00125F7C(int, int);
extern "C" int sub_main_00125FB8(int);
extern "C" sbyte sub_main_00126040(void);
extern "C" uint sub_main_00164EE0(void);
extern "C" undefined4 sub_main_00164EF0(void);
extern "C" int sub_main_0011A644(void)
{
  sbyte sVar1;
  int iVar2;
  uint uVar3;
  
  sVar1 = sub_main_00125F40();
  if (sVar1 == 0) {
    iVar2 = 0x202bf8;
  
  return iVar2;
} else {
    sub_main_00164EF0();
    iVar2 = sub_main_00125FB8(0);
    if ((-1 < iVar2) && (sVar1 = sub_main_00126040(), sVar1 != 0)) {
      uVar3 = sub_main_00164EE0();
      sub_main_00125F7C(uVar3 + 0x30,1);
    }
  
  return iVar2;
}}

