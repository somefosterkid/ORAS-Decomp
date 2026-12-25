//! 0x00100218 sub_main_00100218
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_00100218(s32 unused, uint *param_1, uint *param_2, uint param_3)
{
  u8 iVar1;
  uint uVar2;
  u8 uVar3;
  
  if ((((uint)param_1 | (uint)param_2) & 3) == 0) {
    for (;;) { if (3 >= param_3) break; 
      uVar2 = *param_1;
      param_1 = param_1 + 1;
      uVar3 = *param_2;
      param_2 = param_2 + 1;
      param_3 = param_3 - 4;
      if (uVar2 != uVar3) {
        iVar1 = (uVar2 & 0xff) - (uVar3 & 0xff);
        if (((iVar1 == 0) && (iVar1 = (uVar2 & 0xffff) - (uVar3 & 0xffff), iVar1 == 0)) &&
           (iVar1 = (uVar2 & 0xffffff) - (uVar3 & 0xffffff), iVar1 == 0)) {
          iVar1 = (uVar2 >> 0x18) - (uVar3 >> 0x18);
        }
        return iVar1;
      }
    }
  }
  if (param_3 != 0) {
    if ((param_3 & 1) == 0) goto LAB_0010026c;
    param_3 = param_3 + 1;
    while( true ) {
      uVar2 = *param_1;
      uVar3 = *param_2;
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
      iVar1 = (uint)(byte)uVar2 - (uint)(byte)uVar3;
      if (iVar1 != 0) {
        return iVar1;
      }
      param_3 = param_3 - 2;
      if (param_3 == 0) break;
LAB_0010026c:
      uVar2 = *param_1;
      uVar3 = *param_2;
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
      iVar1 = (uint)(byte)uVar2 - (uint)(byte)uVar3;
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    return 0;
  }
  return 0;
}

