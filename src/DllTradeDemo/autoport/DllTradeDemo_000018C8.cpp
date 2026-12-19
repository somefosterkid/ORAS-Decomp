//@flags: O2
//! DllTradeDemo:0x000018C8 sub_DllTradeDemo_000018C8
#include "types.h"
#include "DllTradeDemo/Unk_sub_DllTradeDemo_000018C8_temp_r4.h"
#include "DllTradeDemo/Unk_sub_DllTradeDemo_000018C8_Arg1.h"
#include "DllTradeDemo/Unk_DllTradeDemo_vtable_000020EC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u32 sub_DllTradeDemo_00000508(void);
extern "C" int sub_DllTradeDemo_00000510(u32, float);
extern "C" undefined4 sub_DllTradeDemo_000018C8(Unk_DllTradeDemo_vtable_000020EC *param_1, Unk_sub_DllTradeDemo_000018C8_Arg1 *param_2)
{
  undefined4 uVar1;
  Unk_sub_DllTradeDemo_000018C8_temp_r4 *pvVar2;
  
  pvVar2 = static_cast<Unk_sub_DllTradeDemo_000018C8_temp_r4 *>(param_1->m_24);
  pvVar2->m_4 = param_2->m_allocation;
  uVar1 = sub_DllTradeDemo_00000508();
  pvVar2->m_8 = uVar1;
  sub_DllTradeDemo_00000510(pvVar2->m_4, 0.0f);
  return 1;
}

