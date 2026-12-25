//@flags: fpreg
//! DllGift:0x00003710 sub_DllGift_00003710
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000001B0(int);
extern "C" int sub_DllGift_000001B8(void);
extern "C" int sub_DllGift_00000418(int, int, int);
extern "C" int sub_DllGift_00000420(int, u8 *);
//! DllGift:0x00003710 sub_DllGift_00003710
extern "C" undefined4 sub_DllGift_00003710(Unk_DllGiftVtable_0000AA00 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(((u8 *)param_1) + 0x199) == '\0') {
    sub_DllGift_000001B0(0);
    iVar2 = sub_DllGift_000001B8();
    if (iVar2 == 0) {
      *(undefined1 *)(((u8 *)param_1) + 0x199) = 1;
      sub_DllGift_00000418(2,0,8);
      *(undefined4 *)(((u8 *)param_1) + 0x158) = 0;
      *(undefined4 *)(((u8 *)param_1) + 0x15c) = 0;
      u8 * param_1_t69 = ((u8 *)param_1);
      *(undefined2 *)(((u8 *)param_1) + 0x152) = 1;
      *(undefined2 *)(((u8 *)param_1) + 0x154) = 1;
      sub_DllGift_00000420(param_1->m_148,((u8 *)param_1) + 0x150);
      uVar1 = 0xe;
      *(undefined1 *)(((u8 *)param_1) + 0x188) = 0;
    }
    else {
      uVar1 = 0x11;
      param_1->m_141 = 0;
    }
  }
  else {
    uVar1 = 0xf;
    *(undefined1 *)(((u8 *)param_1) + 0x199) = 0;
  }
  return uVar1;
}

