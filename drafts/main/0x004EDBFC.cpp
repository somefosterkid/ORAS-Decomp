//! 0x004EDBFC sub_main_004EDBFC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0058DFF6[];
//! 0x004EDBFC sub_main_004EDBFC
extern "C" undefined4 sub_main_004EDBFC(undefined4 param_1, ushort *param_2)
{
  u8 *base = data_0058DFF6;
  int iVar2 = 0;
  while (true) {
    ushort uVar1 = *(ushort *)(base + iVar2 * 2);
    if ((ushort *)(uint)uVar1 == param_2) return 1;
    ushort uVar4 = ((ushort *)(base + iVar2 * 2))[1];
    if ((ushort *)(uint)uVar4 == param_2) return 1;
    iVar2 = iVar2 + 2;
    if (0xC <= iVar2) return 0;
  }
}
