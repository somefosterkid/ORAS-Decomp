//! 0x00276FB0 sub_main_00276FB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_00598AEC[];
extern u8 data_00599C60[];
extern u8 data_005D52F4[];
extern u8 data_005D66D0[];
extern undefined4 data_005D84E8[];
extern u8 data_0066AB78[];
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_00179000(...);
extern "C" void sub_main_0023E5F0(int param_1);
extern "C" int sub_main_002410D4(...);
extern "C" int sub_main_002AE288(...);
extern "C" int sub_main_00276FB0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_3_c = param_3;
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  
  puVar1 = (undefined4 *)sub_main_00179000(param_1,1,auStack_20);
  uVar2 = ((undefined4)data_005D52F4);
  *(undefined4 * *)puVar1 = data_005D84E8;
  puVar1[0x20] = 0;
  uVar6 = 0;
  *(undefined1 *)(puVar1 + 0x21) = 1;
  puVar1[0x1e] = uVar2;
  puVar1[0x1f] = 0;
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(((int)data_0066AB78),4,uVar2);
  iVar3 = sub_main_002410D4(puVar1 + 0x23,*(undefined4 *)(iVar3 + 0x3c),0);
  *(undefined4 *)(iVar3 + -0x20) = param_2;
  sub_main_002AE288(param_2);
  puVar1 = data_00598AEC;
  *(undefined4 *)(iVar3 + -0x2c) = 4;
  *(undefined4 *)(iVar3 + -0x28) = 0;
  *(undefined4 *)(iVar3 + -0x1c) = param_3_c;
  *(undefined4 *)(iVar3 + -0x18) = param_4;
  uStack_2c = *puVar1;
  uStack_28 = puVar1[1];
  uStack_24 = ((undefined4)data_00599C60);
  uStack_30 = ((undefined4)data_005D66D0);
  sub_main_00178FC0(iVar3 + -0x8c,&uStack_30);
  *(undefined4 *)(iVar3 + 136) = 0;
  *(undefined1 *)(iVar3 + -0x24) = 0;
  if (*(int *)(iVar3 + -0x20) != 0) {
    *(undefined1 *)(*(int *)(iVar3 + -0x20) + 0x84) = 2;
  }
  *(undefined1 *)(iVar3 + -0x54) = 1;
  uVar2 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(((int)data_0066AB78),1,uVar2);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    uVar6 = *(undefined4 *)(iVar5 + 0xa0);
  }
  sub_main_0023E5F0(uVar6);
  return iVar3 + -0x8c;
}

