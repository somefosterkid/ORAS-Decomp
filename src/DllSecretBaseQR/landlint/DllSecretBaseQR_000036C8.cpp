//! DllSecretBaseQR:0x000036C8 sub_DllSecretBaseQR_000036C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSecretBaseQR_00000288(...);
extern "C" int sub_DllSecretBaseQR_000005A8(...);
extern "C" int sub_DllSecretBaseQR_000005B0(...);
extern "C" int sub_DllSecretBaseQR_000005B8(...);
extern "C" int sub_DllSecretBaseQR_000005C0(...);
extern "C" int sub_DllSecretBaseQR_000005C8(...);
extern "C" int sub_DllSecretBaseQR_000005D0(...);
extern "C" int sub_DllSecretBaseQR_000005D8(...);
extern "C" void sub_DllSecretBaseQR_000036C8(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x208) != 0) && (iVar1 = sub_DllSecretBaseQR_000005A8(), iVar1 != 0)) {
    uVar2 = sub_DllSecretBaseQR_000005A8(*(undefined4 *)(param_1 + 0x208));
    sub_DllSecretBaseQR_00000288
              (*(undefined4 *)(param_1 + 0x20c),uVar2,*(undefined4 *)(param_1 + 0x210));
  }
  sub_DllSecretBaseQR_000005B0(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),0);
  sub_DllSecretBaseQR_000005B0(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58),1);
  sub_DllSecretBaseQR_000005B8(*(undefined4 *)(param_1 + 0x214),*(undefined4 *)(param_1 + 0x58),1);
  sub_DllSecretBaseQR_000005C0(*(undefined4 *)(param_1 + 0x5c),1);
  if (*(int *)(param_1 + 0x88) != 0) {
    sub_DllSecretBaseQR_000005C8(*(int *)(param_1 + 0x88),1);
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    sub_DllSecretBaseQR_000005D0();
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    sub_DllSecretBaseQR_000005D8();
  }
  if (*(int **)(param_1 + 500) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 500) + 0x24))(*(int **)(param_1 + 500));
  }
  *(undefined1 *)(param_1 + 0x80) = 1;
  return;
}

