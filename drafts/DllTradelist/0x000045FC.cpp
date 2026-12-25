//! DllTradelist:0x000045FC sub_DllTradelist_000045FC
#include "types.h"
#include "Unk_DllTradelistVtable_0000DB94.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000248(void *, int, int, s32);
extern "C" void sub_DllTradelist_000070A0(int param_1, Unk_main_vtable_005E1930 *, int param_3);
extern "C" void sub_DllTradelist_00007608(int param_1, Unk_main_vtable_005DE89C *);
extern "C" undefined4 sub_DllTradelist_000045FC(Unk_DllTradelistVtable_0000DB94 *param_1)
{
  void **ppvVar1;
  
  ppvVar1 = &param_1->field_2730;
  sub_DllTradelist_00007608((int)*ppvVar1,(Unk_main_vtable_005DE89C *)0x1);
  sub_DllTradelist_00000248(*ppvVar1,1,0x14e, 0xE);
  sub_DllTradelist_000070A0((int)(*ppvVar1),(Unk_main_vtable_005E1930 *)&param_1->m_2738,3);
  return 0x24;
}

