//! DllGift:0x00004DB0 sub_DllGift_00004DB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_00000218(void);
extern "C" int sub_DllGift_00000220(void);
extern "C" int sub_DllGift_000005E8(void);
extern "C" int sub_DllGift_000005F0(void);
extern "C" int sub_DllGift_00004D9C(u8 *);
extern "C" void sub_DllGift_00004DB0(u8 *param_1,uint param_2)
{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x10);
  if (uVar3 != 5) {
    if (uVar3 != param_2 && uVar3 != 0) {
      sub_DllGift_00000220();
      iVar4 = sub_DllGift_00000218();
      cVar1 = '\0';
      if (iVar4 != 0) {
        cVar1 = *(char *)(param_1 + 0x10);
      }
      if (iVar4 != 0 && cVar1 != '\x05') {
        sub_DllGift_00000220();
        sub_DllGift_000005E8();
        sub_DllGift_00000220();
        sub_DllGift_000005F0();
        sub_DllGift_00004D9C(param_1 + 0x18);
        sub_DllGift_00004D9C(param_1 + 0x22);
        sub_DllGift_00004D9C(param_1 + 0x2c);
        uVar2 = 0xE7E3FFFFU;
        *(undefined1 *)(param_1 + 0x440) = 1;
        *(undefined4 *)(param_1 + 0x14) = uVar2;
        *(undefined1 *)(param_1 + 0x11) = 0;
      }
    }
    if (param_2 == 5) {
      *(undefined1 *)(param_1 + 0x11) = 1;
    }
    *(char *)(param_1 + 0x10) = (char)param_2;
  }
  return;
}

