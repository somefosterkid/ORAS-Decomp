//! 0x003B8158 sub_main_003B8158
#include "types.h"
#include "main/Unk_main_struct_003B8158.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_003B8158(Unk_main_struct_003B8158 *self, s32 capacity, void **storage)
{
  if ((0 < capacity) && (storage != 0)) {
    self->m_0 = 0;
    self->m_4 = capacity;
    self->m_8 = storage;
  }
}

