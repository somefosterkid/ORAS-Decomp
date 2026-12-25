//! 0x0043620C sub_main_0043620C
#include "types.h"
static inline int int3_(u32 x) { return (int)(x << 8) >> 8; }   // Ghidra's 3-byte signed

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_0058892C[];
extern "C" undefined8 sub_main_0010CA94(void);
extern "C" int sub_main_001235A8(u32 size, void* heap);
extern "C" int sub_main_0012BA8C(void);
extern "C" undefined4 sub_main_00428598(int, undefined8 *, int, int);
extern "C" undefined4 sub_main_00429148(int, int, int, int);
extern "C" void sub_main_0042C580(void);
extern "C" undefined4 sub_main_0042D58C(...);
extern "C" void sub_main_0043620C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined3 uStack_20;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  uStack_38 = (undefined8)(((u64)uStack_38 & ~(0xFFFFFFFFULL << 0)) | (((u64)(*data_0058892C) & 0xFFFFFFFFULL) << 0));
  uStack_38 = (undefined8)(((u64)uStack_38 & ~(0xFFFFFFFFULL << 32)) | (((u64)(data_0058892C[1]) & 0xFFFFFFFFULL) << 32));
  uStack_28 = data_0058892C[4];
  uStack_24 = data_0058892C[5];
  uStack_1c = data_0058892C[7];
  uStack_30 = *(undefined4 *)(param_1 + 0x154);
  uStack_2c = *(undefined4 *)(param_1 + 0x78);
  uStack_20 = ((u32)(*(undefined1 *)(param_1 + 0xb8)) << 24 | (u32)((u32)(int3_(data_0058892C[6])) & 0xFFFFFF));
  uStack_38 = sub_main_0010CA94();
  iVar1 = sub_main_001235A8(0x148,*(void **)(param_1 + 0x154));
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_main_00429148(iVar1,*(undefined4 *)(param_1 + 0x154),*(undefined4 *)(param_1 + 0x78)
                              ,*(undefined4 *)(param_1 + 0x154));
  }
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  iVar1 = sub_main_0012BA8C();
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  uVar3 = sub_main_0012BA8C();
  sub_main_00428598(*(undefined4 *)(param_1 + 0x7c),&uStack_38,uVar3,uVar2);
  uStack_18 = (uint)*(byte *)(param_1 + 0xb8);
  uStack_14 = *(undefined4 *)(param_1 + 0x154);
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar2 = 0;
    iVar1 = sub_main_001235A8(((int)0x468),*(void **)(param_1 + 0x154));
    if (iVar1 != 0) {
      uVar2 = sub_main_0042D58C(iVar1,&uStack_18,*(int *)(param_1 + 0x7c) + 0x110);
    }
    *(undefined4 *)(param_1 + 0x80) = uVar2;
    sub_main_0042C580();
  }
  return;
}

