//@flags: fpreg
//! DllGift:0x0000327C sub_DllGift_0000327C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001B0(...);
extern "C" int sub_DllGift_000001B8(...);
extern "C" int sub_DllGift_000001E8(...);
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_000002D0(...);
extern "C" int sub_DllGift_000002D8(...);
extern "C" int sub_DllGift_000002E0(...);
extern "C" int sub_DllGift_000002E8(...);
extern u8 data_000033E4[];
//! DllGift:0x0000327C sub_DllGift_0000327C
extern "C" undefined4 sub_DllGift_0000327C(s32 unused, u8 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x4b4);
  *(int *)(param_1 + 0x4b4) = iVar2 + 1;
  if (0x1E <= iVar2) {
    if (*(char *)(param_1 + 0x143) == '\0') {
      iVar2 = sub_DllGift_000002C8();
      piVar3 = *(int **)(iVar2 + 0x1c);
      iVar2 = piVar3[6];
      sub_DllGift_000002D8(iVar2);
      sub_DllGift_000002E0(iVar2,*piVar3 + 0xeb0);
      sub_DllGift_000002E8(piVar3,*(undefined4 *)(param_1 + 0x30));
      *(undefined1 *)(param_1 + 0x143) = 1;
    }
    else {
      iVar2 = sub_DllGift_000002C8();
      iVar2 = sub_DllGift_000002D0(*(undefined4 *)(iVar2 + 0x1c));
      if (iVar2 == 0) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x44) + 0x88);
        if (iVar2 != 0) {
          sub_DllGift_000001E8(iVar2,0);
        }
        *(undefined1 *)(param_1 + 0x143) = 0;
        *(undefined4 *)(param_1 + 0x4b4) = 0;
        iVar2 = sub_DllGift_000002C8();
        iVar2 = (**(code **)(*(int *)(**(int **)(iVar2 + 0x1c) + 0x1a420) + 0xc))((int *)(**(int **)(iVar2 + 0x1c) + 0x1a420));
        sub_DllGift_000001B0();
        iVar1 = sub_DllGift_000001B8();
        if (iVar1 != 0) {
          *(undefined1 *)(param_1 + 0x141) = 0;
        } else {
          if (*(char *)(0x1a8d + iVar2) == '\0') {
            *(undefined4 *)(param_1 + 0xd4) = 0x3b;
            *(undefined1 *)(param_1 + 0xd8) = 0x15;
            *(undefined1 *)(param_1 + 0x141) = 1;
            *(undefined1 *)(param_1 + 0xc9) = 0xe;
            *(undefined1 *)(param_1 + 0xca) = 0x11;
            *(undefined1 *)(param_1 + 0xcb) = 10;
            return 0x16;
          }
          *(undefined4 *)(param_1 + 0xd4) = 0x3b;
          u8 * param_1_t19 = param_1;
          *(undefined1 *)(param_1_t19 + 0xd8) = 1;
          *(undefined1 *)(param_1 + 0x141) = 0x16;
        }
        return 0x11;
      }
      if (iVar2 != 1) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x44) + 0x88);
        if (iVar2 != 0) {
          sub_DllGift_000001E8(iVar2,0);
        }
        *(undefined1 *)(param_1 + 0x143) = 0;
        *(undefined4 *)(param_1 + 0x4b4) = 0;
        return 0;
      }
    }
  }
  return 0x13;
}

