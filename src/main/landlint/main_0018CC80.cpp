//! 0x0018CC80 sub_main_0018CC80
#include "types.h"
#include "Unk_StateObj90.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0018EF2C(...);
extern "C" int sub_main_0018F360(...);
extern "C" void sub_main_0018F378(...);
extern "C" void sub_main_0018CC80(u8 *param_1)
{
  Unk_StateObj90 *self;
  byte *a0;
  
  sub_main_0018EF2C();
  for (self = *(Unk_StateObj90 **)(param_1 + 0x130); self != (Unk_StateObj90 *)0x0;
      self = *(Unk_StateObj90 **)self[1].m_pad) {
    if (self->m_pad2[0] != 0) {
      sub_main_0018F378(self);
    }
  }
  for (a0 = *(byte **)(param_1 + 0x130); a0 != (byte *)0x0; a0 = *(byte **)(a0 + 0x1a8)) {
    sub_main_0018F360(a0);
  }
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}

