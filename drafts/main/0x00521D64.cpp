//! 0x00521D64 sub_main_00521D64
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_00521D64(u8 *param_1,code *param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_20[2];
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
    iVar2 = 0;
    if (0 < iVar3) {
      do {
        iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0xc) + iVar2 * 4);
        auStack_20[1] = *(undefined4 *)(iVar1 + 0xc);
        auStack_20[0] = *(undefined4 *)(iVar1 + 0x10);
        iVar1 = (*param_2)(param_3,*(undefined4 *)(iVar1 + 4),auStack_20);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar3);
    }
  }
  return 0;
}

