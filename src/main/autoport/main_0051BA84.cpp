//! 0x0051BC8C sub_main_0051BC8C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001CDFA8(...);
extern "C" int sub_main_001D1DC8(...);
extern "C" undefined4 sub_main_0051BFF0(...);
extern "C" undefined4 sub_main_0051BC8C(u8 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    s32 afret0 = sub_main_001CDFA8(*puVar1);
    uVar2 = sub_main_0051BFF0(afret0);
    sub_main_001D1DC8(puVar1);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return uVar2;
}

