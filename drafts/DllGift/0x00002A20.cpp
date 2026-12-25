//! DllGift:0x00002A20 sub_DllGift_00002A20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001E8(...);
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_000002D0(...);
extern "C" int sub_DllGift_000002D8(...);
extern "C" int sub_DllGift_000002E0(...);
extern "C" int sub_DllGift_000002E8(...);
extern "C" int sub_DllGift_00000378(...);
extern "C" undefined4 sub_DllGift_00002A20(u8 *param_1)
{
  u8 *param_1_c = param_1;
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  iVar1 = *(int *)(param_1_c + 0x4b4);
  *(int *)(param_1_c + 0x4b4) = iVar1 + 1;
  if (0x2D <= iVar1) {
    if (*(char *)(param_1_c + 0x143) == '\0') {
      iVar1 = sub_DllGift_000002C8();
      piVar2 = *(int **)(iVar1 + 0x1c);
      iVar1 = piVar2[6];
      sub_DllGift_000002D8(iVar1);
      sub_DllGift_000002E0(iVar1,*piVar2 + 0xeb0);
      sub_DllGift_000002E8(piVar2,*(undefined4 *)(param_1_c + 0x30));
      *(undefined1 *)(param_1_c + 0x143) = 1;
    }
    else {
      iVar1 = sub_DllGift_000002C8();
      iVar1 = sub_DllGift_000002D0(*(undefined4 *)(iVar1 + 0x1c));
      if (iVar1 == 0) {
        iVar1 = *(int *)(*(int *)(param_1_c + 0x44) + 0x88);
        if (iVar1 != 0) {
          sub_DllGift_000001E8(iVar1,0);
        }
        *(undefined4 *)(param_1_c + 0x4b4) = 0;
        *(undefined1 *)(param_1_c + 0x143) = 0;
        *(undefined1 *)(param_1_c + 0x19c) = 0;
        *(undefined4 *)(param_1_c + 0xd4) = 0x37;
        *(undefined1 *)(param_1_c + 0xd8) = 0xe;
        return 0x16;
      }
      if (iVar1 != 1) {
        iVar1 = *(int *)(*(int *)(param_1_c + 0x44) + 0x88);
        if (iVar1 != 0) {
          sub_DllGift_000001E8(iVar1);
        }
        *(undefined4 *)(param_1_c + 0x4b4) = 0;
        *(undefined1 *)(param_1_c + 0x143) = 0;
        *(undefined1 *)(param_1_c + 0x19c) = 0;
        uVar3 = sub_DllGift_000002C8();
        sub_DllGift_00000378
                  (**(int **)((int)uVar3 + 0x1c) + 0x129a0,(int)((ulonglong)uVar3 >> 0x20),0,0);
        return 0;
      }
    }
  }
  return 0x12;
}

