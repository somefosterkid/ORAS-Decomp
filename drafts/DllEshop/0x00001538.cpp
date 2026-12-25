//! DllEshop:0x00001538 sub_DllEshop_00001538
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_000001A8(...);
extern "C" int sub_DllEshop_000001F0(...);
extern "C" int sub_DllEshop_000001F8(...);
extern "C" undefined4 sub_DllEshop_00001538(u8 *param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x1a8);
  *(uint *)(param_1 + 0x1a8) = uVar1 + 1;
  if (0x3C <= uVar1) {
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    iVar2 = sub_DllEshop_000001F0();
    iVar2 = sub_DllEshop_000001F8(*(undefined4 *)(iVar2 + 0x1c));
    if (iVar2 == 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x84);
      if (iVar2 != 0) {
        sub_DllEshop_000001A8(iVar2,0);
      }
      *(undefined4 *)(param_1 + 0xc4) = 0x11;
      *(undefined1 *)(param_1 + 200) = 0x16;
      return 0x14;
    }
    if (iVar2 != 1) {
      return 0x16;
    }
  }
  return 3;
}

