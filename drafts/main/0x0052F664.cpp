//! 0x0052F664 sub_main_0052F664
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017D6A0(u8 *, u8 *);
extern "C" undefined4 sub_main_00203680(u8 *, u8 *, int);
extern "C" undefined4 sub_main_0052B818(...);
extern "C" void sub_main_0052F664(undefined4 param_1,undefined4 param_2,u8 *param_3, Unk_main_vtable_005D66D0 *param_4,u8 *param_5)
{
  Unk_main_vtable_005D66D0 *pUStack_10;
  undefined4 uStack_10;
  
  *(undefined1 *)(param_3 + 5) = *(undefined1 *)(param_5 + 0x38);
  pUStack_10 = param_4;
  u8* a_11 ;
  a_11 = param_5;
  sub_main_0017D6A0(a_11,param_3 + 6);
  sub_main_00203680(param_5,param_3 + 8,0x80);
  sub_main_0052B818(param_5,&uStack_10);
  *(undefined4 *)(param_3 + 0x108) = uStack_10;
  sub_main_0052B818(param_5,param_3 + 0x10c);
  return;
}

