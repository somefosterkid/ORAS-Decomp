//@flags: fpreg
//! DllGift:0x00001A10 sub_DllGift_00001A10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000002C8(...);
extern "C" int sub_DllGift_000002D0(...);
extern "C" int sub_DllGift_000002D8(...);
extern "C" int sub_DllGift_000002E0(...);
extern "C" int sub_DllGift_000002E8(...);
extern "C" void sub_DllGift_000049FC(int param_1);
extern "C" undefined1 sub_DllGift_00001A10(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x143) == '\0') {
    sub_DllGift_000049FC(param_1);
    iVar1 = sub_DllGift_000002C8();
    piVar2 = *(int **)(iVar1 + 0x1c);
    iVar1 = piVar2[6];
    sub_DllGift_000002D8(iVar1);
    sub_DllGift_000002E0(iVar1,*piVar2 + 0xeb0);
    sub_DllGift_000002E8(piVar2,*(undefined4 *)(param_1 + 0x30));
    *(undefined1 *)(param_1 + 0x143) = 1;
  }
  else {
    iVar1 = sub_DllGift_000002C8();
    iVar1 = sub_DllGift_000002D0(*(undefined4 *)(iVar1 + 0x1c));
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0x143) = 0;
      if (*(char *)(param_1 + 0x19a) != '\0') {
        *(undefined1 *)(param_1 + 0x19b) = 1;
      }
      return *(undefined1 *)(param_1 + 0x142);
    }
    if (iVar1 != 1) {
      *(undefined1 *)(param_1 + 0x143) = 0;
      return 0;
    }
  }
  return 0x14;
}

