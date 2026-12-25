//! DllGift:0x00003EE8 sub_DllGift_00003EE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000002A0(...);
extern "C" void sub_DllGift_000052B0(int param_1,undefined4 param_2,int param_3);
extern "C" void sub_DllGift_000053E4(int param_1,int param_2);
extern int data_0000A09C;
extern u8 data_00003FE4[];
static void sub_DllGift_00003EE8_body(u8 *param_1, int param_2, u8 k0) {
  int iVar1;
  u8 *iVar2;
  uint uVar3;
  bool bVar4;
  
  if ((*(char *)(param_1 + 0x4b0) == '\0') &&
     ((uVar3 = (uint)*(byte *)(param_1 + 0x61), uVar3 == 7 || (uVar3 == 0xb)))) {
    if (param_2 == 0x33) {
      iVar1 = 1;
    }
    else if (param_2 == 0x3f) {
      iVar1 = 0;
    }
    else if (param_2 == 0x4b) {
      iVar1 = 2;
    }
    else {
      if (param_2 != 0x57) {
        return;
      }
      iVar1 = 3;
    }
    iVar2 = param_1 + uVar3 * 4;
    if (*(int *)(iVar2 + 100) == iVar1) {
      sub_DllGift_000002A0(0x60001,0,0xffffffff);
      uVar3 = *(uint *)(param_1 + 0x44);
      bVar4 = *(int *)(uVar3 + 0xb8) != 0;
      if (bVar4) {
        uVar3 = *(uint *)(uVar3 + 0xc0);
      }
      if (bVar4 && *(uint *)(param_1 + (uint)*(byte *)(param_1 + 0x61) * 4 + 100) < uVar3) {
        *(undefined1 *)(param_1 + 0x4b0) = 1;
      }
    }
    else {
      *(int *)(iVar2 + 100) = iVar1;
      sub_DllGift_000002A0(data_0000A09C,0,0xffffffff);
      sub_DllGift_000052B0
                (*(undefined4 *)(param_1 + 0x44),
                 (int)*(char *)(data_00003FE4 + (uint)*(byte *)(param_1 + 0x61)),
                 *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x61) * 4 + 100));
      sub_DllGift_000053E4
                (*(undefined4 *)(param_1 + 0x44),
                 *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0x61) * 4 + 100));
    }
    *(undefined1 *)(param_1 + 0xf5) = k0;
  }
  return;
}

extern "C" void sub_DllGift_00003EE8(u8 *param_1,int param_2) {
    sub_DllGift_00003EE8_body(param_1, param_2, 1);
}

