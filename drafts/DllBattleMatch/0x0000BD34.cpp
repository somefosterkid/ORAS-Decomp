//@flags: O2
//! DllBattleMatch:0x0000BD34 sub_DllBattleMatch_0000BD34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattleMatch_000001E4(u32 size, void* heap);
extern "C" int sub_DllBattleMatch_000005F4(int, int);
extern "C" int sub_DllBattleMatch_00000904(...);
extern "C" void sub_DllBattleMatch_0000BE1C(u8 *);
extern int data_DllBattleMatch_000171D0;
static undefined4 sub_DllBattleMatch_0000BD34_body(u8 *param_1, u8 k0) {
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(int * *)(param_1 + 0x60) = &data_DllBattleMatch_000171D0 + **(int **)(*(int *)(param_1 + 4) + 0x1c);
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc4) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xb0));
  }
  *(undefined1 *)(iVar3 + 0xc4) = k0;
  *(u8 * *)(*(int *)(iVar3 + 0xb0) + 0x88) = param_1 + 0x54;
  iVar3 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar3 + 0xc5) == '\0') {
    sub_DllBattleMatch_000005F4(iVar3,*(undefined4 *)(iVar3 + 0xbc));
  }
  *(undefined1 *)(iVar3 + 0xc5) = k0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0xb0);
  *(int *)(param_1 + 0x58) = iVar3;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xbc);
  if (*(int *)(iVar3 + 0x8c) == 0) {
    iVar1 = sub_DllBattleMatch_000001E4(0x24,*(void **)(*(int *)(iVar3 + 0x74) + 4));
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = sub_DllBattleMatch_00000904
                        (iVar1,*(undefined4 *)(*(int *)(iVar3 + 0x74) + 4),
                         *(undefined4 *)(*(int *)(iVar3 + 0x74) + 8),6,0,0);
    }
    *(undefined4 *)(iVar3 + 0x8c) = uVar2;
  }
  sub_DllBattleMatch_0000BE1C(param_1);
  return 1;
}

extern "C" undefined4 sub_DllBattleMatch_0000BD34(u8 *param_1) {
    return sub_DllBattleMatch_0000BD34_body(param_1, 1);
}

