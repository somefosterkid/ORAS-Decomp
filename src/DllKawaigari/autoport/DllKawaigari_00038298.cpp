//! DllKawaigari:0x00038298 sub_DllKawaigari_00038298
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllKawaigari_00000310(...);
extern "C" undefined4 sub_DllKawaigari_00010B50(...);
extern "C" undefined4 sub_DllKawaigari_00038298(u8 *param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    sub_DllKawaigari_00010B50();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    sub_DllKawaigari_00000310();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return 0;
}

