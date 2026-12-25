//! DllHologramMail:0x0000960C sub_DllHologramMail_0000960C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllHologramMail_000002A0(void);
extern "C" int sub_DllHologramMail_00000BD8(void);
extern "C" int sub_DllHologramMail_00000C00(void);
extern "C" int sub_DllHologramMail_00000C08(...);
extern "C" int sub_DllHologramMail_0000658C(...);
extern "C" void sub_DllHologramMail_0000960C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined *puStack_20[4];
  
  if (*(char *)(param_1 + 0x18) == '\x01') {
    sub_DllHologramMail_0000658C(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88),0x16);
    *(undefined1 *)(param_1 + 0x18) = 3;
    *(undefined4 *)(param_1 + 0x20) = 0;
    return;
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    iVar1 = sub_DllHologramMail_00000BD8();
    if (iVar1 == 0) {
      sub_DllHologramMail_0000658C(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88),3);
      *(undefined1 *)(param_1 + 0x18) = 7;
      return;
    }
    sub_DllHologramMail_0000658C(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x88),0x13);
    *(undefined1 *)(param_1 + 0x18) = 2;
    *(undefined4 *)(param_1 + 0x20) = 0;
    puStack_20[0] = (undefined *)("horogra");
    *(undefined4 *)((u8 *)puStack_20 + 4) = 0x18;
    *(undefined4 *)((u8 *)puStack_20 + 8) = 100;
    *(undefined4 *)((u8 *)puStack_20 + 12) = 0;
    *(undefined4 *)((u8 *)puStack_20 + 12) = sub_DllHologramMail_00000C00();
    uVar2 = sub_DllHologramMail_000002A0();
    sub_DllHologramMail_00000C08(uVar2,0x10,&puStack_20[0]);
  }
  return;
}

