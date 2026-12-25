//! 0x00102824 sub_main_00102824
#include "types.h"
#include "main/Unk_000D3AC4_001823D8.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_002FFE54(...);
extern "C" ulonglong sub_main_002FFE7A(int, Unk_000D3AC4_001823D8 * *);
extern "C" void sub_main_00102824(Unk_000D3AC4_001823D8 *param_1,int param_2,undefined4 param_3, Unk_main_vtable_005DF560 *param_4)
{
  ulonglong xo_r1_64;
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  Unk_000D3AC4_001823D8 *pUStack_28;
  Unk_000D3AC4_001823D8 *pUStack_24;
  Unk_main_vtable_005DF560 *pUStack_4;
  
  pUStack_24 = param_1;
  if (param_2 != 0) {
    pUStack_24 = (Unk_000D3AC4_001823D8 *)((int)param_1 + param_2 + -1);
  }
  pUStack_28 = param_1;
  pUStack_4 = param_4;
  uVar2 = sub_main_002FFE54(param_3,&pUStack_28,&pUStack_4, 0x4B0D1E80);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if (param_2 != 0) {
    xo_r1_64 = sub_main_002FFE7A(0,&pUStack_28);
    uVar1 = (u32)(xo_r1_64 >> 32);
  }
                    /* WARNING: Could not recover jumptable at 0x00102858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)((int)uVar2,uVar1,pUStack_28);
  return;
}

