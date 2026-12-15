//! DllPhotoViewer:0x00001050 sub_DllPhotoViewer_00001050
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPhotoViewer_000002C0(...);
extern "C" int sub_DllPhotoViewer_000002C8(...);
extern "C" int sub_DllPhotoViewer_000002D0(...);
extern "C" void sub_DllPhotoViewer_00001050(u8 *param_1)

{
  sub_DllPhotoViewer_000002C0(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),0);
  sub_DllPhotoViewer_000002C0(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),1);
  sub_DllPhotoViewer_000002C8(*(undefined4 *)(param_1 + 0x5c),0);
  if (*(int *)(param_1 + 0x80) != 0) {
    sub_DllPhotoViewer_000002D0(*(int *)(param_1 + 0x80),0);
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

