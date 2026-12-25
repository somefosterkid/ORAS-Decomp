//! 0x004AFB84 sub_main_004AFB84
// fuzzy twin of 0x004AFBB0 sub_main_004AFBB0 (tools/g6/fuzzytwin.py, similarity 0.917)
#include "types.h"
#include "Unk_main_vtable_005D888C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00186220(...);
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"
extern int data_00750053;
extern int data_004AFBC0;
extern "C" undefined4 sub_main_004AFB84(Unk_main_vtable_005D888C *param_1,u8 *param_2)
{
  undefined4 uVar1;
  
  uVar1 = sub_main_00186220((Unk_main_vtable_005DA894 *)param_1,
                             (Unk_main_vtable_005D66D0 *)&data_00750053);
  return uVar1;
}