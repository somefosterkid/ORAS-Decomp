//! DllTradelist:0x00003A34 sub_DllTradelist_00003A34
#include "types.h"
#include "Unk_DllTradelistVtable_0000DB94.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_000002B8(int, int, int, int);
extern "C" undefined4 sub_DllTradelist_00003A34(Unk_DllTradelistVtable_0000DB94 *param_1)
{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = param_1->field_2730;
  if (*(int *)((int)pvVar2 + 0xfc) == 0) {
    param_1->unk_2758[0] = 0;
    *(float *)((int)pvVar2 + 0x118) =
         *(float *)((int)pvVar2 + 0x100) - *(float *)((int)pvVar2 + 0x10c);
    *(float *)((int)pvVar2 + 0x11c) =
         *(float *)((int)pvVar2 + 0x104) - *(float *)((int)pvVar2 + 0x110);
    *(float *)((int)pvVar2 + 0x120) =
         *(float *)((int)pvVar2 + 0x108) - *(float *)((int)pvVar2 + 0x114);
    sub_DllTradelist_000002B8(0x60044,0,0xffffffff,0);
    uVar1 = 7;
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}

