//! DllField:0x00090648 sub_DllField_00090648
#include "types.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllField:0x00090648 sub_DllField_00090648
extern "C" uint sub_DllField_00090648(u8 *param_1,uint param_2,undefined4 param_3)
{
  undefined4 *puVar2;
  uint uVar1;
  undefined4 uVar3;
  
  uint uN = *(uint *)(param_1 + 0xdc);
  uVar1 = 0;
  if (!(IsIndexValid(0, uN))) {
      return 0xffff;
  }
    do {
      if (*(int *)(*(int *)(param_1 + 0xd8) + uVar1 * 0x15c) == 0) {
        uint uVar1_t39 = uVar1;
        uint uVar1_t42 = uVar1_t39;
        uint uVar1_t57 = uVar1_t42;
        puVar2 = (undefined4 *)(*(int *)(param_1 + 0xd8) + uVar1_t57 * 0x15c);
        if (puVar2 == (undefined4 *)0x0) {
          return uVar1;
        }
        if (!(param_2 < 0x29)) {
          uVar3 = *(undefined4 *)(param_1 + 0x34);
        } else {
          uVar3 = *(undefined4 *)(param_1 + param_2 * 4 + 0x34);
        }
        *puVar2 = 1;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = uVar3;
        puVar2[5] = param_3;
        puVar2[6] = 0;
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < uN);
  return 0xffff;
}

