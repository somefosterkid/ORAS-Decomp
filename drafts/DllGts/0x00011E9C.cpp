//@flags: fpreg
//! DllGts:0x00011E9C sub_DllGts_00011E9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_000200D0[];
extern u8 data_DllGts_00020220[];
extern "C" int sub_DllGts_0000018C(void* p);
extern "C" int sub_DllGts_000003A4(...);
extern "C" int sub_DllGts_000003CC(...);
extern "C" int sub_DllGts_000003E4(...);
extern "C" void sub_DllGts_0000D130(...);
extern "C" undefined4 sub_DllGts_0000D4F0(...);
extern "C" void sub_DllGts_0000D5FC(...);
extern "C" undefined4 * sub_DllGts_0000D6B8(...);
extern "C" undefined4 sub_DllGts_00010E2C(...);
extern "C" undefined4 sub_DllGts_00011E9C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 auStack_90 [2];
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 auStack_78 [8];
  void *uStack_58;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar2 = 0x11BU;
  if (*(short *)(*(int *)(param_1 + 0x24) + 0x688) != 0) {
    uStack_7c = 0;
    auStack_90[0] = ((int)data_DllGts_000200D0);
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    sub_DllGts_0000D6B8(auStack_78,auStack_90);
    iVar1 = *(int *)(param_1 + 0x24);
    uStack_a0 = (uint)(*(int *)(iVar1 + 0x694) != 0);
    uStack_9c = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10);
    uStack_98 = 0;
    sub_DllGts_0000D5FC(auStack_78,*(undefined2 *)(iVar1 + 0x688),*(uint *)(iVar1 + 0x68c) & 0xff,
                        *(uint *)(iVar1 + 0x690) & 0xff);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x210) = 0;
    sub_DllGts_0000D4F0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 8),auStack_78);
    *(undefined1 *)(param_1 + 0x49) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    sub_DllGts_0000D130(*(undefined4 *)(param_1 + 0x24),0x81,1,0x10);
    iVar1 = *(int *)(param_1 + 0x24);
    sub_DllGts_000003A4(&uStack_a0,iVar1,1,uVar2);
    uStack_28 = uStack_a0;
    uStack_24 = uStack_9c;
    uStack_20 = uStack_98;
    uVar2 = sub_DllGts_00010E2C(param_1 + 0x28,iVar1,&uStack_28);
    *(undefined4 *)(iVar1 + 0x9c) = uVar2;
    auStack_78[0] = ((int)data_DllGts_00020220);
    sub_DllGts_0000018C(uStack_58);
    return 0x17;
  }
  iVar1 = sub_DllGts_000003E4(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x208));
  if (iVar1 != 0) {
    sub_DllGts_0000D130(*(undefined4 *)(param_1 + 0x24),0x81,1,0x10);
    iVar1 = *(int *)(param_1 + 0x24);
    sub_DllGts_000003A4(&uStack_a0,iVar1,1,uVar2);
    uStack_28 = uStack_a0;
    uStack_24 = uStack_9c;
    uStack_20 = uStack_98;
    uVar2 = sub_DllGts_00010E2C(param_1 + 0x28,iVar1,&uStack_28);
    *(undefined4 *)(iVar1 + 0x9c) = uVar2;
    *(undefined4 *)(param_1 + 0x44) = 0;
    return 0x18;
  }
  *(undefined4 *)(param_1 + 0x50) = 0x5a;
  sub_DllGts_000003CC(*(undefined4 *)(param_1 + 0x24),1);
  return 0x19;
}

