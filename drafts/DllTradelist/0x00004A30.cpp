//! DllTradelist:0x00004A30 sub_DllTradelist_00004A30
#include "types.h"
#include "Unk_DllTradelistVtable_0000DB94.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000280(void *, int);
extern "C" int sub_DllTradelist_000004E0(...);
extern "C" void sub_DllTradelist_000050DC(Unk_DllTradelistVtable_0000DB94 *);
extern "C" undefined4 sub_DllTradelist_00004A30(Unk_DllTradelistVtable_0000DB94 *param_1)
{
  void **ppvVar1;
  
  ppvVar1 = &param_1->field_2730;
  *(undefined1 *)((int)*ppvVar1 + 0x128) = 0;
  sub_DllTradelist_000050DC(param_1);
  sub_DllTradelist_000004E0(*(undefined4 *)((int)*ppvVar1 + 0x12d0),2,0);
  sub_DllTradelist_00000280(*ppvVar1,1);
  return 4;
}

