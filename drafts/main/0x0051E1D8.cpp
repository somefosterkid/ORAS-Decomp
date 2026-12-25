//! 0x0051E1D8 sub_main_0051E1D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0051C720(u8 *, int, int, int *);
extern "C" int sub_main_0051E1D8(u8 *param_1,int param_2,int *param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x30);
  if (param_2 == 0x66) {
    if ((*(uint *)(*(int *)(param_1 + 0x2c) + 0x18) & 1) == 0) {
      return ((int)0x271B);
    }
    if (*param_3 == 1) {
      uVar2 = *(uint *)(iVar3 + 8) | 1;
    }
    else {
      uVar2 = *(uint *)(iVar3 + 8) & 0xfffffffe;
    }
    *(uint *)(iVar3 + 8) = uVar2;
  }
  else {
    iVar1 = sub_main_0051C720(param_1,*(undefined4 *)(iVar3 + 0x10),param_2,param_3);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  *(undefined4 *)(iVar3 + 0xc) = 0;
  return 0;
}

