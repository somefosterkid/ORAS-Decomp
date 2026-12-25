//! 0x0022B16C sub_main_0022B16C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160B24(void* ctx, u32 state);
extern "C" void sub_main_00170E9C(...);
extern "C" undefined4 sub_main_0017100C(u8 *);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(u8 *, undefined4 *);
extern "C" undefined4 *sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_00184910(u32 size);
extern "C" int sub_main_002536B8(int, u8 *, int);
extern "C" int sub_main_0029F604(u8 *);
extern u8 data_005988E4[];
extern undefined4 data_00598AD4[];
extern u8 data_0059B300[];
extern u8 data_005D66D0[];
extern u8 data_005DAAD8[];
extern u8 data_0066AB78[];
extern "C" void sub_main_001470E8();
extern "C" void sub_main_0022B16C(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  int *puStack_14;
  
  sub_main_00160B24(param_1 + 0x90,4);
  sub_main_0017100C(param_1 + 0x90);
  if (*(char *)(param_1 + 0x84) == '\0') {
    uVar2 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(((int)data_0066AB78),4,uVar2);
    *(undefined1 *)(*(int *)(iVar3 + 0x18) + 0x78) = 1;
  }
  uVar2 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(((int)data_0066AB78),4,uVar2);
  iVar3 = sub_main_002536B8(*(undefined4 *)(iVar3 + 0x18),param_1 + 0x90,
                            *(undefined4 *)(param_1 + 0x80));
  puVar4 = data_00598AD4;
  uVar2 = ((undefined4)data_005D66D0);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    uStack_1c = *puVar4;
    puStack_18 = (undefined4 *)puVar4[1];
    puStack_14 = ((int *)"");
    uStack_20 = uVar2;
    sub_main_00178FC0(param_1,&uStack_20);
    return;
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  if (*(char *)(param_1 + 0xa0) == '\x01') {
    sub_main_0029F604(param_1);
    puVar4 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar4 != (undefined4 *)0x0) {
      param_4 = (undefined4 *)((int *)"");
      uVar5 = *(undefined4 *)(data_005988E4 + 500);
      puVar4[1] = *(undefined4 *)(data_005988E4 + 0x1f0);
      *puVar4 = uVar2;
      puVar4[2] = uVar5;
      ((int * *)puVar4)[3] = ((int *)"");
    }
    piVar6 = (int *)(param_1 + 4);
    do {
      bVar1 = (bool)((void)(piVar6), 1);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
    puStack_18 = param_4;
    puStack_18 = (undefined4 *)sub_main_00184910(0x14);
    uVar2 = ((undefined4)data_005DAAD8);
    if (puStack_18 != (undefined4 *)0x0) {
      uVar5 = ((u32 *)data_0059B300)[1];
      puStack_18[2] = *((u32 *)data_0059B300);
      puStack_18[3] = uVar5;
      ((undefined4 * *)puStack_18)[4] = puVar4;
      *puStack_18 = uVar2;
      ((u8 * *)puStack_18)[1] = param_1;
    }
    sub_main_00170E9C(param_1 + 0x90,((int)&sub_main_001470E8),&puStack_18,1);
    return;
  }
  uStack_1c = *data_00598AD4;
  puStack_18 = (undefined4 *)data_00598AD4[1];
  puStack_14 = ((int *)"");
  uStack_20 = uVar2;
  sub_main_00178FC0(param_1,&uStack_20);
  return;
}

