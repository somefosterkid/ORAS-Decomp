//! DllGift:0x00007A74 sub_DllGift_00007A74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllGift_000004D8(...);
extern "C" int sub_DllGift_000008B0(...);
extern "C" void sub_DllGift_00007A74(u8 *param_1,undefined4 param_2)
{
  undefined4 param_2_c = param_2;
  undefined4 uVar1;
  undefined4 uStack_4c[15];
  undefined1 uStack_48;
  undefined4 uStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    uStack_40 = 0;
    uStack_3f = 0;
    uStack_3e = 0;
    uStack_3b = 1;
    uStack_48 = 1;
    uStack_3d = 1;
    uStack_28 = 0;
    uStack_4c[0] = 0;
    uStack_30 = 0;
    uStack_18 = 1;
    uStack_14 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_1c = 0;
    uStack_3c = 1;
    uStack_2c = 1;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_44 = 4;
    uStack_34 = sub_DllGift_000004D8(0xc);
    uStack_30 = sub_DllGift_000004D8(0xc);
    uVar1 = sub_DllGift_000008B0
                      (*(undefined4 *)(param_1 + 0xa0),param_2_c,*(undefined4 *)(param_1 + 0xac),
                       *(undefined4 *)(param_1 + 0xb0),&uStack_4c[0]);
    *(undefined4 *)(param_1 + 0xa4) = uVar1;
    *(undefined1 *)(param_1 + 0xa8) = 0;
  }
  return;
}

