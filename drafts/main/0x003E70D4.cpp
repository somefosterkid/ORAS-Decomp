//! 0x003E70D4 sub_main_003E70D4
// fuzzy twin of 0x003E767C sub_main_003E767C (tools/g6/fuzzytwin.py, similarity 1.000)
//@flags: O0
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0044FC88(...);
extern "C" void sub_main_0056B1D0(...);
extern "C" void sub_main_003E70D4(u8 *param_1)
{
  if (*(char *)(*(int *)(param_1 + 4) + 0x23c) == '\x04') {
    sub_main_0044FC88((Unk_main_vtable_005DF63C *)0x60000,(Unk_main_vtable_005DF63C *)0x0,
                      (Unk_main_vtable_005DF63C *)0xffffffff,(Unk_main_vtable_005DF63C *)0x0);
    sub_main_0056B1D0(*(undefined4 *)(param_1 + 4));
  }
  return;
}