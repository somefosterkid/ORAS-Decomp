//! 0x001027F0 sub_main_001027F0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FFE54(int, undefined4 *, Unk_main_vtable_005D66D0 * *, int);
extern "C" int sub_main_002FFE7A(int, undefined4 *);
extern "C" void sub_main_001027F0(s32 unused, undefined4 param_1, undefined4 param_2, Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005E1930 *param_4)
{
  undefined4 uVar1;
  undefined4 xo_r1;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_20;
  Unk_main_vtable_005E1930 *pUStack_1c;
  Unk_main_vtable_005D66D0 *pUStack_8;
  Unk_main_vtable_005E1930 *pUStack_4;
  
  uStack_20 = param_1;
  pUStack_1c = param_4;
  pUStack_8 = param_3;
  pUStack_4 = param_4;
  uVar1 = sub_main_002FFE54(param_2,&uStack_20,&pUStack_8,0x2ffbd5);
  sub_main_002FFE7A(0,&uStack_20);
                    /* WARNING: Could not recover jumptable at 0x00102816. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,xo_r1,uStack_20);
  return;
}

