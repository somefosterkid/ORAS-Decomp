//! 0x001693B0 sub_main_001693B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0058B978;
extern "C" undefined4 sub_main_001693B0(ushort *param_1)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_1;
  if (uVar3 == 0) {
    return 0;
  }
  uVar1 = param_1[1];
  uVar2 = (uint)uVar1;
  if ((0x100 <= uVar3) ||
     ((*(uint *)((u8 *)&data_0058B978 + (uint)(*param_1 >> 5) * 4) & 1 << (uVar3 & 0x1f)) == 0)) {
    switch (uVar3) {
    case 0x7a:
    case 0x5a:
        {
      return 2;
        }
        break;
    case 0x78:
    case 0x58:
        {
      return 2;
        }
        break;
    case 0x79:
    case 0x59:
        {
      return 2;
        }
        break;
    }
    if (uVar2 == 0) {
      return 0;
    }
    if (((uVar3 == 0x67 || uVar3 == 0x47) && (uVar2 == 0x6e || uVar2 == 0x4e)) ||
       ((uVar3 == 0x70 || uVar3 == 0x50 &&
        ((uVar2 == 0x6e || uVar2 == 0x4e ||
         ((uVar3 == 0x70 || uVar3 == 0x50 && (uVar2 == 0x73 || uVar2 == 0x53)))))))) {
      return 2;
    }
    if (((uVar3 != 0x68 && uVar3 != 0x48) || (0x100 <= uVar2)) ||
       ((*(uint *)((u8 *)&data_0058B978 + (uint)(uVar1 >> 5) * 4) & 1 << (uVar2 & 0x1f)) == 0)) {
      if (uVar3 != 0x73 && uVar3 != 0x53) {
        return 0;
      }
      if (0x100 <= uVar2) {
        return 2;
      }
      if ((*(uint *)((u8 *)&data_0058B978 + (uint)(uVar1 >> 5) * 4) & 1 << (uVar2 & 0x1f)) == 0) {
        return 2;
      }
      return 0;
    }
  }
  return 1;
}

