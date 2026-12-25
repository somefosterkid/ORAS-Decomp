//! DllRandomTrade:0x00001B7C sub_DllRandomTrade_00001B7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllRandomTrade_00000278(...);
extern "C" int sub_DllRandomTrade_000003B0(...);
extern "C" int sub_DllRandomTrade_00000470(...);
extern "C" int sub_DllRandomTrade_00000478(...);
extern "C" int sub_DllRandomTrade_00000480(...);
extern "C" int sub_DllRandomTrade_00000488(...);
extern "C" int sub_DllRandomTrade_00000490(...);
extern "C" undefined4 sub_DllRandomTrade_00001B7C(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  sub_DllRandomTrade_00000480(*(undefined4 *)(param_1 + 0x5c));
  sub_DllRandomTrade_00000488(param_1);
  sub_DllRandomTrade_00000278(param_1);
  sub_DllRandomTrade_00000490();
  if (*(int *)(param_1 + 0x94) == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x74) + 0x7c);
    if (iVar2 == 1) {
      sub_DllRandomTrade_000003B0();
      return 1;
    }
    if (iVar2 == 2) {
      *(undefined1 *)(param_1 + 0xa0) = 1;
      sub_DllRandomTrade_000003B0();
      return 1;
    }
    sub_DllRandomTrade_00000470();
    iVar2 = sub_DllRandomTrade_00000478();
    uVar1 = 0;
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0xa0) = 1;
      sub_DllRandomTrade_000003B0(*(undefined4 *)(param_1 + 0x74));
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

