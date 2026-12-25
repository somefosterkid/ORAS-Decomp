//! DllTradelist:0x000013FC sub_DllTradelist_000013FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000280(int, int);
extern "C" int sub_DllTradelist_00000288(s32, int, int, int);
static undefined4 sub_DllTradelist_000013FC_body(u8 *param_1, s32 k0) {
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x2754) == '\0') {
    if (*(char *)(param_1 + 0x2755) != '\0') {
      *(undefined1 *)(param_1 + 0x2755) = 0;
      return *(undefined4 *)(param_1 + 0xc);
    }
    uVar1 = 4;
  }
  else {
    sub_DllTradelist_00000280(*(undefined4 *)(param_1 + 0x2730),0);
    *(undefined4 *)(param_1 + 0xc) = 0x31;
    sub_DllTradelist_00000288(k0,0,8, 0);
    uVar1 = 3;
    *(undefined4 *)(param_1 + 0x14) = k0;
  }
  return uVar1;
}

extern "C" undefined4 sub_DllTradelist_000013FC(u8 *param_1) {
    return sub_DllTradelist_000013FC_body(param_1, 2);
}

