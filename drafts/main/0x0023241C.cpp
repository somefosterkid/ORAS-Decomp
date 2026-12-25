//! 0x0023241C sub_main_0023241C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0020338C(int param_1, undefined4 param_2, uint param_3, s32);
extern "C" undefined4 sub_main_0023241C(undefined4 param_1,int param_2,int param_3,uint *param_4,uint *param_5)
{
  uint *param_5_c = param_5;
  int iVar1;
  uint uVar2;
  
  if ((uVar2 = *(int *)(param_2 + 0xc) + 2) <= *(uint *)(*(int *)(param_2 + 8) + 0x10)) {
    *(uint *)(param_2 + 0xc) = uVar2;
    if (*(char *)(param_3 + 0x89) == '\0') {
      iVar1 = sub_main_0020338C(param_2,param_3 + 0x68,0xc, 0);
      if (iVar1 != 0) {
        *(undefined1 *)(param_3 + 0x24) = 1;
        *param_4 = (uint)*(byte *)(param_3 + 0x69);
        { int sb0 = param_3 + 0xC; *param_5_c = (uint)*(ushort *)(param_3 + 0x6a);
        *(undefined1 *)(sb0 + 0x19) = *(undefined1 *)(param_3 + 0x6c);
        *(undefined1 *)(sb0 + 0x1A) = *(undefined1 *)(param_3 + 0x6d);
        *(undefined2 *)(sb0 + 0x30) = *(undefined2 *)(param_3 + 0x6e);
        *(undefined1 *)(sb0 + 0x59) = *(undefined1 *)(param_3 + 0x70);
        *(undefined1 *)(param_3 + 0x84) = *(undefined1 *)(param_3 + 0x71);
        *(undefined2 *)(sb0 + 0x38) = *(undefined2 *)(param_3 + 0x72); }
        return 1;
      }
    }
    else {
      *(undefined1 *)(param_3 + 0x89) = 1;
      uVar2 = *(int *)(param_2 + 0xc) + 0xc;
      if (uVar2 <= *(uint *)(*(int *)(param_2 + 8) + 0x10)) {
        *(uint *)(param_2 + 0xc) = uVar2;
        *param_4 = (uint)*(byte *)(param_3 + 0x69);
        *param_5_c = (uint)*(ushort *)(param_3 + 0x6a);
        return 1;
      }
    }
  }
  return 0;
}

