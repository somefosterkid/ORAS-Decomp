//@flags: fpreg
//! 0x004495EC sub_main_004495EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00589180[];
extern "C" ulonglong sub_main_001235A8(...);
extern "C" undefined8 sub_main_001256F4(void);
extern "C" int sub_main_0012BA8C(...);
extern "C" undefined8 sub_main_001781B8(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" void sub_main_0041B5B0(...);
extern "C" void sub_main_0042DCFC(int param_1);
extern "C" undefined4 sub_main_0042DD64(int param_1,undefined4 param_2,undefined4 param_3);
extern "C" undefined8 sub_main_0042FE14(...);
extern "C" undefined4 sub_main_00430114(...);
extern "C" ulonglong sub_main_004494F8(...);
extern "C" undefined4 sub_main_004495EC(u8 *param_1,int param_2,int param_3,int param_4)
{
  int param_2_c = param_2;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_38 = (undefined8)(((u64)uStack_38 & ~(0xFFFFFFFFULL << 0)) | (((u64)(*data_00589180) & 0xFFFFFFFFULL) << 0));
  uStack_38 = (undefined8)(((u64)uStack_38 & ~(0xFFFFFFFFULL << 32)) | (((u64)(data_00589180[1]) & 0xFFFFFFFFULL) << 32));
  uStack_30 = data_00589180[2];
  uStack_2c = data_00589180[3];
  uStack_28 = data_00589180[4];
  uStack_24 = data_00589180[5];
  uStack_20 = data_00589180[6];
  uStack_1c = data_00589180[7];
  uVar4 = sub_main_001256F4();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 == 0) {
    uVar3 = 0;
  }
  if (param_4 != 0) {
    uVar3 = 2;
    uStack_20 = ((u32)((((u32)uStack_20 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(7));
    uStack_1c = ((u32)((((u32)uStack_1c >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(2));
  }
  if (*(int *)(param_1 + 0xc4) == 0) {
    if (param_4 == 0) {
      uVar5 = sub_main_001235A8(0x10,*(undefined4 *)(param_1 + 0xb8));
      uVar6 = uVar5 & 0xffffffff00000000;
      if ((int)uVar5 != 0) {
        uVar6 = sub_main_004494F8((int)uVar5,((int)0xEA60));
      }
      uVar3 = (undefined4)(uVar6 >> 0x20);
      *(int *)(param_1 + 0xcc) = (int)uVar6;
    }
    uStack_30 = *(undefined4 *)(param_1 + 0xb8);
    uStack_2c = *(undefined4 *)(param_1 + 0xbc);
    uStack_38 = sub_main_001781B8(((int)0x55D),uVar3);
    *(undefined8 *)(param_1 + 8) = uStack_38;
    iVar1 = sub_main_001235A8(0x44,*(undefined4 *)(param_1 + 0xb8));
    uVar3 = 0;
    if (iVar1 != 0) {
      uVar3 = sub_main_00430114(iVar1,*(undefined4 *)(param_1 + 0xb8));
    }
    *(undefined4 *)(param_1 + 0xc4) = uVar3;
    iVar1 = sub_main_0012BA8C();
    uVar3 = *(undefined4 *)(iVar1 + 0xc);
    uVar2 = sub_main_0012BA8C();
    sub_main_0042FE14(*(undefined4 *)(param_1 + 0xc4),&uStack_38,uVar2,uVar3,
                      *(undefined4 *)(param_1 + 0xcc),*(undefined4 *)(param_1 + 0xd0));
    iVar1 = sub_main_0012BA8C();
    sub_main_0042DCFC(*(undefined4 *)(iVar1 + 0xc));
    iVar1 = sub_main_0012BA8C();
    *(undefined1 *)(iVar1 + 0x30) = 0;
    if (param_2_c != 0) {
      sub_main_00300CDC(param_1 + 0x10,param_2_c,0xa4);
      iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x24);
      if (iVar1 != 0) {
        sub_main_0042DD64(iVar1,param_2_c,0xa4);
      }
    }
    if ((param_3 != 0) && (*(char *)(param_1 + 0xc9) == '\0')) {
      uVar3 = sub_main_0012BA8C();
      sub_main_0041B5B0(uVar3,param_1);
      *(undefined1 *)(param_1 + 0xc9) = 1;
    }
    if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc0) + 0x10))(*(int **)(param_1 + 0xc0));
    }
  }
  return 1;
}

