//! DllSangoZukan:0x00006A24 sub_DllSangoZukan_00006A24
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_000002E0(...);
extern "C" void sub_DllSangoZukan_00006A24(u8 *param_1)

{
  int iVar1;
  
  iVar1 = sub_DllSangoZukan_000002E0(*(undefined4 *)(param_1 + 0x30),10);
  *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
  iVar1 = sub_DllSangoZukan_000002E0(*(undefined4 *)(param_1 + 0x30),0x23);
  *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
  iVar1 = sub_DllSangoZukan_000002E0(*(undefined4 *)(param_1 + 0x30),0x25);
  *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
  iVar1 = sub_DllSangoZukan_000002E0(*(undefined4 *)(param_1 + 0x40),0);
  *(byte *)(iVar1 + 0xb7) = *(byte *)(iVar1 + 0xb7) & 0xfe;
  return;
}

