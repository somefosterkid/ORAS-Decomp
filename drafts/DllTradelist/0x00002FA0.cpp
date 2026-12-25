//@flags: O2
//! DllTradelist:0x00002FA0 sub_DllTradelist_00002FA0
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030C80.h"
#include "Unk_DllTradelistVtable_0000DB94.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllTradelist_000070A0(int param_1, Unk_main_vtable_005E1930 *, int param_3);
extern "C" void sub_DllTradelist_00009B9C(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5);
extern "C" undefined4 sub_DllTradelist_00002FA0(Unk_DllTradelistVtable_0000DB94 *param_1)
{
  sub_DllTradelist_00009B9C
            ((int)(param_1->field_2730),(int)((Unk_DllSangoZukan_vtable_00030C80 *)0x1),
             *(undefined4 *)(param_1->field_2734 + 0xdc0),
             (undefined4)(*(Unk_main_vtable_005E1930 **)(param_1->field_2734 + 0xdc4)),(int)&param_1->m_2738);
  sub_DllTradelist_000070A0((int)(param_1->field_2730),(Unk_main_vtable_005E1930 *)&param_1->m_2738,2);
  return 0x1e;
}

