//! DllGts:0x000167E8 sub_DllGts_000167E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGts_0000020C(...);
extern "C" int sub_DllGts_00000294(...);
extern "C" int sub_DllGts_0000030C(...);
extern "C" int sub_DllGts_0000075C(...);
extern "C" int sub_DllGts_00000DEC(...);
extern "C" undefined4 sub_DllGts_000167E8(u8 *param_1)
{
  u8 iVar1;
  undefined4 uVar2;
  
  sub_DllGts_0000030C(param_1 + 0x20,0x121,0x3000,0x122,0x10000);
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x4458) == 1) {
    iVar1 = sub_DllGts_00000294(0x10,*(undefined4 *)(param_1 + 0x24));
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = sub_DllGts_0000020C(iVar1,0x11,*(undefined4 *)(param_1 + 0x24));
    }
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    sub_DllGts_0000075C(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10),uVar2);
  }
  else {
    iVar1 = sub_DllGts_00000294(0x10,*(undefined4 *)(param_1 + 0x24));
    if (iVar1 != 0) {
      uVar2 = sub_DllGts_0000020C(iVar1,0x14,*(undefined4 *)(param_1 + 0x24));
    } else {
      uVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0x58) = uVar2;
  }
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x18);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x4458);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x3c) = 4;
  }
  else {
    if (iVar1 == 2) {
      uVar2 = 7;
    }
    else {
      if (iVar1 != 3) { *(undefined4 *)(param_1 + 0x40) = 0; *(undefined4 *)(param_1 + 0x44) = 0; *(undefined4 *)(param_1 + 0x50) = 0; *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x58); *(undefined1 *)(param_1 + 0x48) = 0; sub_DllGts_00000DEC(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),param_1 + 0x38); return 2; }
      uVar2 = 6;
    }
    *(undefined4 *)(param_1 + 0x3c) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x58);
  *(undefined1 *)(param_1 + 0x48) = 0;
  sub_DllGts_00000DEC(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),param_1 + 0x38);
  return 2;
}

