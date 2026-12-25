//! DllPssPlaySelect:0x00000180 sub_DllPssPlaySelect_00000180
#include "types.h"
#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002258.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPssPlaySelect_000001A0(int, int);
extern "C" void sub_DllPssPlaySelect_00000180(Unk_DllPssPlaySelectVtable_00002258 *param_1)
{
  const u8 &c2 = 2; *(undefined1 *)(*(int *)(((u8 *)param_1) + 0x20) + 0xe) = c2;
  const u8 &c1 = 1; param_1->m_25 = c1;
                    /* WARNING: Could not recover jumptable at 0x000001a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllPssPlaySelect_000001A0(*(undefined4 *)(((u8 *)param_1) + 4),0);
  return;
}

