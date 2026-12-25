//! 0x004AF958 sub_main_004AF958
// fuzzy twin of 0x004AF92C sub_main_004AF92C (tools/g6/fuzzytwin.py, similarity 0.917)
// fuzzy twin of 0x004AF958 sub_main_004AF958 (tools/g6/fuzzytwin.py, similarity 0.917)
// fuzzy twin of 0x004AF92C sub_main_004AF958 (tools/g6/fuzzytwin.py, similarity 0.917)
// fuzzy twin of 0x004AF958 sub_main_004AF958 (tools/g6/fuzzytwin.py, similarity 0.917)
#include "types.h"
#include "Unk_main_vtable_005D6A8C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017F378(...);
extern int data_004AF968;
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"
extern int data_0061004D;
extern int data_004AF934;
extern "C" undefined4 sub_main_004AF958(Unk_main_vtable_005D6A8C *param_1,u8 *param_2)
{
  undefined4 uVar1;
  
  uVar1 = sub_main_0017F378((Unk_main_vtable_005DA894 *)param_1,
                             (Unk_main_vtable_005D66D0 *)&data_0061004D);
  return uVar1;
}