//! 0x00258938 sub_main_00258938
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(undefined4 *);
extern "C" void sub_main_0017E7D8(void);
extern "C" int sub_main_0018BF44(void);
extern "C" int sub_main_004AAAA8(...);
extern "C" int sub_main_004AB30C(...);
extern int data_00258B60;
extern int data_00258B64;
extern undefined4 data_00258B68;
extern int data_00258B6C;
template <class P> static inline int ihvc_0x28(P p) { return (**(code **)(*p + 0x28))(p); }
extern "C" void sub_main_00258938(u8 *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  iVar1 = data_00258B60;
  iVar2 = sub_main_0018BF44();
  piVar6 = (int *)0x0;
  if (iVar2 == 0) {
    uVar7 = *(undefined8 *)(data_00258B60 + 0xc0);
    sub_main_00178848(&uStack_40);
    *(undefined4 *)(param_1 + 0x40) = uStack_40;
    *(undefined4 *)(param_1 + 0x44) = uStack_3c;
    *(int *)(param_1 + 0x50) = (int)uVar7;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar7 >> 0x20);
    *(int * *)(param_1 + 0x58) = &data_00258B64;
    return;
  }
  if (*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a0)) {
    uVar7 = *(undefined8 *)(data_00258B60 + 0xd8);
    sub_main_00178848(&uStack_40);
    *(undefined4 *)(param_1 + 0x40) = uStack_40;
    *(undefined4 *)(param_1 + 0x44) = uStack_3c;
    *(int *)(param_1 + 0x50) = (int)uVar7;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar7 >> 0x20);
    *(int * *)(param_1 + 0x58) = &data_00258B64;
    return;
  }
  iVar2 = sub_main_0018BF44();
  if (*(int *)(iVar2 + 0xd0) != 0) {
    iVar2 = *(int *)(param_1 + 0x1ac);
    uStack_40 = data_00258B68;
    uStack_38 = 0;
    uStack_3c = 0x200;
    if (*(char *)(iVar2 + 0x6c) == '\0') {
      sub_main_0017E7D8();
    }
    uVar5 = *(undefined4 *)(iVar2 + 0xc);
    iVar2 = sub_main_0018BF44();
    if (iVar2 != 0) {
      piVar6 = *(int **)(iVar2 + 0xa0);
    }
    iVar2 = ihvc_0x28(piVar6);
    iVar3 = sub_main_004AB30C(*(int *)(iVar2 + 0xc) + 0x80,uVar5,&uStack_40);
    iVar2 = data_00258B6C;
    if (((iVar3 == 0) &&
        ((*(char *)(param_1 + 0x1a8) == '\0' ||
         (uVar4 = *(uint *)(*(int *)(param_1 + 0x88) + 0x30),
         (((uVar4 & 0xff) == 0 && (uVar4 >> 8 & 0xff) == 0) && (uVar4 >> 0x10 & 0xff) == 0) &&
         uVar4 >> 0x18 == 0)))) &&
       (((*(char *)(data_00258B6C + 0x22) != '\0' &&
         (iVar3 = sub_main_004AAAA8(*(int *)(param_1 + 0x1ac) + 8,
                                  *(int *)(data_00258B6C + 0x164) + 0x34,0), iVar3 != 0)) ||
        ((uVar4 = sub_main_004AAAA8(*(int *)(param_1 + 0x1ac) + 8,*(int *)(iVar2 + 0x164) + 0x2c,0),
         (uVar4 & 1) != 0 &&
         (uVar4 = sub_main_004AAAA8(*(int *)(param_1 + 0x1ac) + 8,*(int *)(iVar2 + 0x164) + 0x2c,0),
         (uVar4 & 2) != 0)))))) {
      uVar7 = *(undefined8 *)(iVar1 + 0xf0);
      sub_main_00178848(&uStack_40);
      *(undefined4 *)(param_1 + 0x40) = uStack_40;
      *(undefined4 *)(param_1 + 0x44) = uStack_3c;
      *(int *)(param_1 + 0x50) = (int)uVar7;
      *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar7 >> 0x20);
      *(int * *)(param_1 + 0x58) = &data_00258B64;
      return;
    }
  }
  uVar7 = *(undefined8 *)(iVar1 + 0xe8);
  sub_main_00178848(&uStack_40);
  *(undefined4 *)(param_1 + 0x40) = uStack_40;
  *(undefined4 *)(param_1 + 0x44) = uStack_3c;
  *(int *)(param_1 + 0x50) = (int)uVar7;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar7 >> 0x20);
  *(int * *)(param_1 + 0x58) = &data_00258B64;
  return;
}

