//@flags: O2
//! DllFieldEventSecretBaseMyBasePc:0x0000187C sub_DllFieldEventSecretBaseMyBasePc_0000187C
#include "types.h"
#include "proto/sub_DllFieldEventSecretBaseMyBasePc_00000308.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFieldEventSecretBaseMyBasePc_000001F0(...);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_0000187C(u8 *param_1)
{
  undefined4 uVar1;
  u8 *iVar2;
  uint uVar3;
  
  uVar1 = sub_DllFieldEventSecretBaseMyBasePc_000001F0
                    (*(undefined4 *)(*(u8 **)(param_1 + 4) + 0x6c));
  sub_DllFieldEventSecretBaseMyBasePc_00000308(uVar1,0);
  uVar3 = 0;
  do {
    iVar2 = param_1 + uVar3 * 4;
    if (*(int **)(iVar2 + 0x1bc) != (int *)0x0) {
      (**(code **)(*(u8 **)*(int **)(iVar2 + 0x1bc) + 4))(*(int **)(iVar2 + 0x1bc));
      *(undefined4 *)(iVar2 + 0x1bc) = 0;
    }
    if (*(int **)(iVar2 + 0xf0) != (int *)0x0) {
      (**(code **)(*(u8 **)*(int **)(iVar2 + 0xf0) + 4))(*(int **)(iVar2 + 0xf0));
      *(undefined4 *)(iVar2 + 0xf0) = 0;
    }
    if (*(int **)(iVar2 + 0x24) != (int *)0x0) {
      (**(code **)(*(u8 **)*(int **)(iVar2 + 0x24) + 4))(*(int **)(iVar2 + 0x24));
      *(undefined4 *)(iVar2 + 0x24) = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x33);
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(*(u8 **)*(int **)(param_1 + 0x20) + 4))(*(int **)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 *)(*(u8 **)(*(u8 **)(*(u8 **)(param_1 + 4) + 0x74) + 100) + 0xfc) = 0;
  return;
}

