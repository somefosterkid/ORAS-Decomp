//! 0x002C7248 sub_main_002C7248
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DB1A4.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002C7350(Unk_main_vtable_005DB1A4 *, int, Unk_main_vtable_005DAE24 *, Unk_main_vtable_005DDC08 *);
extern "C" int sub_main_002C7434(void);
extern "C" void sub_main_002C7248(Unk_main_vtable_005DB1A4 *param_1,undefined4 param_2, Unk_main_vtable_005DAE24 *param_3,Unk_main_vtable_005DDC08 *param_4)
{
  int iVar1;
  
  iVar1 = sub_main_002C7434();
  if (iVar1 < 0) {
    sub_main_002C7350(param_1,param_2,param_3,param_4);
    return;
  }
  return;
}

