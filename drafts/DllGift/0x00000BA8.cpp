//! DllGift:0x00000BA8 sub_DllGift_00000BA8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_DllGift_00000190(void);
extern "C" undefined4 sub_DllGift_00000198(int);
extern "C" int sub_DllGift_000001A0(int, int);
extern "C" int sub_DllGift_000001A8(...);
extern "C" int sub_DllGift_000001B0(void);
extern "C" int sub_DllGift_000001B8(void);
extern "C" undefined1 sub_DllGift_00000BA8(u8 *param_1)
{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  if ((*(char *)(*(int *)(param_1 + 0x44) + 0x90) == '\0') &&
     (*(char *)(param_1 + 200) == '\x01' || *(char *)(param_1 + 200) == '\x02')) {
    if (*(char *)(param_1 + 0xd8) == '\x05') {
      uVar4 = sub_DllGift_00000190();
      *(undefined1 *)(param_1 + 0x4b1) = 0;
      *(undefined8 *)(param_1 + 0xe0) = uVar4;
    }
    uVar2 = sub_DllGift_00000198(*(undefined4 *)(param_1 + 0x44));
    sub_DllGift_000001A0(uVar2,1);
    sub_DllGift_000001A8(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0xec),1);
    sub_DllGift_000001B0();
    iVar3 = sub_DllGift_000001B8();
    if (iVar3 == 0) {
      uVar1 = *(undefined1 *)(param_1 + 0xd8);
    }
    else {
      uVar1 = 0x11;
      *(undefined1 *)(param_1 + 0x141) = 0;
    }
    return uVar1;
  }
  return 0x16;
}

