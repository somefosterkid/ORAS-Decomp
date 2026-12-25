//@flags: O2
//! DllBoxSearch:0x00002520 sub_DllBoxSearch_00002520
#include "types.h"
static inline int int3_(u32 x) { return (int)(x << 8) >> 8; }   // Ghidra's 3-byte signed

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBoxSearch_00004790(...);
extern "C" void sub_DllBoxSearch_00002520(u8 *param_1, u32 param_2, u32 param_3, u32 param_4, int idx)
{
  undefined4 *puVar1;
  undefined4 *puVar2;

  { u8 *sb0 = param_1 + 0x4; puVar1 = *(undefined4 **)(sb0 + 0x24);
  puVar2 = (undefined4 *)**(undefined4 **)(sb0 + 0x0); }
  if (*(char *)((int)puVar1 + 0xd1) != '\x05') {
    sub_DllBoxSearch_00004790(*puVar1);
    return;
  }
  {
    undefined4 uStack_10[3];
    uStack_10[0] = puVar2[0];
    uStack_10[1] = puVar2[1];
    uStack_10[2] = puVar2[2];
    ((u8 *)uStack_10)[11] = (*(u8 **)((u8 *)puVar1 + 0x50))[idx];
    sub_DllBoxSearch_00004790
              (*puVar1,*(undefined1 *)((int)puVar1 + 0xd1),idx,uStack_10);
  }
  return;
}
