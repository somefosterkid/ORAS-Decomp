//@flags: fpreg
//! DllPuzzle:0x000053F4 sub_DllPuzzle_000053F4
#include "types.h"
#include <string.h>
#include "DllPuzzle/Unk_DllPuzzle_vtable_0000F530.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllPuzzle_000005F8(...);
extern "C" byte sub_DllPuzzle_00000600(...);
extern "C" void sub_DllPuzzle_000053F4(Unk_DllPuzzle_vtable_0000F530 *param_1)
{
  u32 rec[10];

  param_1->m_44 = (byte)param_1->m_b4;
  param_1->m_45 = 0;
  param_1->m_48 = 0;
  param_1->m_4c = 0;
  sub_DllPuzzle_000005F8(rec,*(int *)param_1->m_40 + 0x1228, param_1->m_b4);
  memcpy(&param_1->m_60, rec, sizeof(rec));
  byte bVar1 = sub_DllPuzzle_00000600(*(int *)param_1->m_40 + 0x1228,param_1->m_b4);
  param_1->m_88 = bVar1;
  param_1->m_50 = 900;
  param_1->m_54 = 0;
  param_1->m_58 = 0;
  param_1->m_5c = 0;
  param_1->m_8c = 0;
  param_1->m_90 = 0;
  param_1->m_98 = (void *)0x1;
  param_1->m_9c = 0;
  param_1->m_a0 = 0;
  param_1->m_a5 = 0;
  param_1->m_a6 = 0;
  param_1->m_a7 = 0;
  param_1->m_a8 = 0;
  param_1->m_a4 = 0;
  param_1->m_a9 = 0;
  param_1->m_aa = 0;
  param_1->m_ab = 0;
  param_1->m_ac = 0;
  return;
}
