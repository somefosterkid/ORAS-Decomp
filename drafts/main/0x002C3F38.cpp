//! 0x002C3F38 sub_main_002C3F38
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002C3DC0(int, int, int, int, Unk_main_vtable_005DF63C *, int);
extern "C" void sub_main_002C3F38(void)
{
  int ir_r0;
  Unk_main_vtable_005DAE24 *ir_r1;
  Unk_main_vtable_005DF63C *ir_r2;
  Unk_main_vtable_005D79E8 *ir_r3;
  uint ist_00000000;
  uint ist_00000004;
  Unk_main_vtable_005DF63C *ist_00000008;
  uint ist_0000000c;
  
  sub_main_002C3DC0(ir_r0,ist_00000000,0,ist_00000004,ist_00000008,
                    ist_0000000c);
  return;
}

