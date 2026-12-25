//@flags: fpreg
//! 0x0028AF4C sub_main_0028AF4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163EB4(u8 *, int);
extern "C" void sub_main_00170E9C(...);
extern "C" undefined4 sub_main_00173464(...);
extern "C" int sub_main_00228434(...);
extern "C" int sub_main_00299CF0(...);
extern "C" int sub_main_0029F5F8(u8 *);
extern undefined4 data_0028B2F0[];
extern int data_0028B2F4;
extern int data_001D8E94;
extern "C" void sub_main_0028AF4C(u8 *param_1)
{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 *puStack_30;
  u8 *iStack_2c;
  u8 *iStack_28;
  undefined4 *puStack_24;
  undefined4 auStack_20 [2];
  
  puVar2 = data_0028B2F0;
  iVar5 = *(int *)(*(int *)(param_1 + 0x1a0) + 4);
  uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x20) + 0xc);
  if (((*(int *)(param_1 + 0x2b0) != 0) && (*(int *)(param_1 + 0xb8) == 0)) &&
     (*(char *)(param_1 + 0x50) == '\0')) {
    iStack_2c = param_1;
    sub_main_00170E9C(param_1 + 0x40,&data_0028B2F4,&iStack_2c,1);
    puStack_30 = (undefined4 *)(param_1 + 0xb8);
    iVar3 = sub_main_00228434(*(undefined4 *)(*(int *)(iVar5 + 0x18) + 0x18),param_1 + 0x40,uVar6,
                              *(undefined4 *)(param_1 + 0x2b0));
    if (iVar3 == 0) {
      puStack_30 = puVar2;
      uVar6 = sub_main_00173464(&iStack_28,&puStack_30);
      sub_main_00163EB4(param_1 + 0x228,uVar6);
      *(undefined1 *)(param_1 + 0x3b) = 5;
      sub_main_0029F5F8(param_1);
      return;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x1bc);
  bVar7 = uVar4 == 0;
  if (bVar7) {
    uVar4 = (uint)*(byte *)(param_1 + 0xd8);
  }
  if (bVar7 && uVar4 == 0) {
    iStack_28 = param_1;
    { u8 *sb0 = param_1 + 0x228; sub_main_00170E9C(param_1 + 200,&data_0028B2F4,&iStack_28,1);
    puStack_24 = *(undefined4 **)(sb0 + 0x8C);
    puStack_30 = auStack_20;
    auStack_20[0] = *(undefined4 *)(sb0 + 0x88); }
    iStack_2c = param_1 + 0x1a8;
    iVar5 = sub_main_00299CF0(*(int *)(iVar5 + 0x1c) + 0x10,param_1 + 200,&data_001D8E94,&puStack_24)
    ;
    if (iVar5 == 0) {
      puStack_30 = puVar2;
      uVar6 = sub_main_00173464(&puStack_24,&puStack_30);
      sub_main_00163EB4(param_1 + 0x228,uVar6);
      *(undefined1 *)(param_1 + 0x3b) = 5;
      sub_main_0029F5F8(param_1);
      return;
    }
  }
  bVar7 = *(char *)(param_1 + 0x50) != '\x01';
  cVar1 = '\x01';
  if (bVar7) {
    cVar1 = *(char *)(param_1 + 0xd8);
  }
  if (!bVar7 || cVar1 == '\x01') {
    *(undefined1 *)(param_1 + 0x3b) = 2;
    *(undefined1 *)(param_1 + 0x22) = 2;
    return;
  }
  puStack_24 = puVar2;
  uVar6 = sub_main_00173464(&puStack_30,&puStack_24);
  sub_main_00163EB4(param_1 + 0x228,uVar6);
  *(undefined1 *)(param_1 + 0x3b) = 5;
  sub_main_0029F5F8(param_1);
  return;
}

