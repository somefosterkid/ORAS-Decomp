//! 0x00249DC8 sub_main_00249DC8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_0018BF44(...);
extern "C" void sub_main_004ABF50(undefined4 *param_1,int param_2);
extern u32 data_0059B3E8[];
extern u32 data_0059B3F8[];
extern u8 data_005D5CE0[];
extern int data_00249F30;
inline u8 *sub_main_00133948(u8 *a0, u32 a1)
{
    *(u8 *)(a0 + 34) = (u8)a1;
    if (a1 != 5) {
        return a0;
    }
    if (*(u32 *)(a0 + 24) == 0) {
        return a0;
    }
    u8 *v1 = ((u8 *(*)(u32, u32))(*(u32 *)(a0 + 24)))((u32)a0, (u32)(a0 + 28));
    return v1;
}

extern "C" void sub_main_00249DC8(u8 *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_48 [4];
  undefined1 auStack_38 [24];
  uint uStack_20;
  uint uStack_1c;
  
  iVar1 = sub_main_0018BF44();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xa0);
  }
  if (iVar1 != 0 && iVar2 != 0) {
    iVar2 = sub_main_0017F058();
    iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x68));
    if (iVar2 != 0) {
      sub_main_00178848(&uStack_20);
      uVar3 = *(uint *)(param_1 + 0xd4);
      if (uStack_1c < uVar3 || uVar3 - uStack_1c < (uint)(uStack_20 <= *(uint *)(param_1 + 0xd0))) {
        if (*(char *)(param_1 + 0x80) != '\x02') {
          if (*(char *)(param_1 + 0x80) == '\x03') {
            uVar5 = *data_0059B3E8;
            sub_main_00178848(&uStack_50);
            *(undefined4 *)(param_1 + 0x40) = uStack_50;
            *(undefined4 *)(param_1 + 0x44) = uStack_4c;
            *(int *)(param_1 + 0x50) = (int)uVar5;
            *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar5 >> 0x20);
            *(int * *)(param_1 + 0x58) = &data_00249F30;
          }
          sub_main_00133948(param_1,1);
          *(undefined4 *)(param_1 + 0x24) = 0x32;
          return;
        }
        iVar2 = sub_main_0018BF44(*(u8 *)((u8 *)param_1 + 0x80),uVar3,*(uint *)(param_1 + 0xd0) - uStack_20);
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(iVar2 + 0xa0);
        }
        sub_main_004ABF50(auStack_48,uVar4);
        uVar5 = *data_0059B3F8;
        sub_main_00178848(&uStack_50);
        *(undefined4 *)(param_1 + 0x40) = uStack_50;
        *(undefined4 *)(param_1 + 0x44) = uStack_4c;
        auStack_48[0] = ((int)data_005D5CE0);
        *(int *)(param_1 + 0x50) = (int)uVar5;
        *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar5 >> 0x20);
        *(int * *)(param_1 + 0x58) = &data_00249F30;
        iVar2 = sub_main_0018627C(auStack_38);
        sub_main_0018627C(iVar2 + -0xc);
        return;
      }
    }
  }
  sub_main_00178848(&uStack_50);
  uVar5 = *data_0059B3E8;
  *(undefined4 *)(param_1 + 0x40) = uStack_50;
  *(undefined4 *)(param_1 + 0x44) = uStack_4c;
  *(int *)(param_1 + 0x50) = (int)uVar5;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar5 >> 0x20);
  *(int * *)(param_1 + 0x58) = &data_00249F30;
  return;
}

