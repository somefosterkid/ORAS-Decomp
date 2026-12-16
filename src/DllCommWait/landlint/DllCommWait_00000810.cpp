//! DllCommWait:0x00000810 sub_DllCommWait_00000810
// fuzzy twin of DllBattleMatch:0x00004B0C sub_DllBattleMatch_00004B0C (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "Unk_Deletable.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EDF8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_DllCommWait_00000810(Unk_DllBattleMatch_vtable_0001F1A0 *param_1)
{
  Unk_Deletable *self;
  
  self = param_1->m_worker24;
  if (self != (Unk_Deletable *)0x0) {
    delete self;
  }
  return 1;
}