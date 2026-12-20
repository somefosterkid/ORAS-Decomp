//! DllPhotoViewer:0x000008B8 sub_DllPhotoViewer_000008B8
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPhotoViewer_000001A0(...);
//! DllPhotoViewer:0x000008B8 sub_DllPhotoViewer_000008B8
extern "C" undefined4 sub_DllPhotoViewer_000008B8(u8 *param_1)
{
  u8* param_1_c49 = param_1;
  int iVar1;
  
  if (*(char *)(*(u8 **)(param_1 + 0x174) + 8) == '\0') {
    iVar1 = *(int *)(*(u8 **)(param_1 + 0x40) + 0x80);
    if (iVar1 != 0) {
      sub_DllPhotoViewer_000001A0(iVar1,0);
    }
    *(undefined4 *)(param_1_c49 + 0xc4) = 10;
    *(undefined1 *)(param_1_c49 + 200) = 0x16;
    return 0x14;
  }
  *(undefined4 *)(*(u8 **)(param_1_c49 + 0x40) + 0x88) = *(undefined4 *)(param_1_c49 + 0x178);
  return 3;
}

