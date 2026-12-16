//@flags: O2
//! DllTradeDemo:0x000018C8 sub_DllTradeDemo_000018C8
#include "types.h"
#include "DllTradeDemo/Unk_DllTradeDemo_vtable_000020EC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTradeDemo_00000508(...);
extern "C" int sub_DllTradeDemo_00000510(int, float);
extern "C" undefined4 sub_DllTradeDemo_000018C8(Unk_DllTradeDemo_vtable_000020EC *param_1,u8 *param_2)
{
  undefined4 uVar1;
  void *pvVar2;
  
  pvVar2 = param_1->m_24;
  *(undefined4 *)((u8 *)pvVar2 + 4) = *(undefined4 *)(param_2 + 0x14);
  uVar1 = sub_DllTradeDemo_00000508();
  *(undefined4 *)((u8 *)pvVar2 + 8) = uVar1;
  sub_DllTradeDemo_00000510(*(undefined4 *)((u8 *)pvVar2 + 4), 0.0f);
  return 1;
}

