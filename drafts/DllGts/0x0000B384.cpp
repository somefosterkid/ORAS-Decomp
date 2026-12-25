//! DllGts:0x0000B384 sub_DllGts_0000B384
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllGts_0000018C(...);
extern "C" undefined4 sub_DllGts_0000D4F0(...);
extern "C" void sub_DllGts_0000D5FC(...);
extern "C" undefined4 * sub_DllGts_0000D6B8(...);
extern int data_0000B43C;
extern int data_0000B440;
static undefined4 sub_DllGts_0000B384_body(u8 *param_1, u8 k0) {
  int iVar1;
  undefined4 auStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [8];
  undefined4 uStack_40;
  
  iVar1 = *(int *)(param_1 + 0x10);
  auStack_78[0] = data_0000B43C;
  uStack_68 = k0;
  uStack_64 = k0;
  uStack_70 = k0;
  uStack_6c = k0;
  sub_DllGts_0000D6B8(auStack_60,auStack_78);
  sub_DllGts_0000D5FC(auStack_60,*(undefined2 *)(iVar1 + 0x200),*(undefined1 *)(iVar1 + 0x202),
                      *(undefined1 *)(iVar1 + 0x203),*(char *)(iVar1 + 0x204) != '\0',
                      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10),
                      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x210));
  sub_DllGts_0000D4F0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),auStack_60);
  auStack_60[0] = data_0000B440;
  *(undefined1 *)(param_1 + 0x4c) = k0;
  sub_DllGts_0000018C(uStack_40);
  return 9;
}

extern "C" undefined4 sub_DllGts_0000B384(u8 *param_1) {
    return sub_DllGts_0000B384_body(param_1, 0);
}

