//@flags: fpreg
//! 0x0024A2DC sub_main_0024A2DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool CARRY4(u32 a, u32 b) { return (u32)(a + b) < a; }
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00178848(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018627C(...);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_0018CCFC(...);
extern "C" uint sub_main_002253E4(void);
extern "C" void sub_main_002619D4(int param_1,undefined4 param_2);
extern "C" int sub_main_004AAAA8(...);
extern "C" void sub_main_004ABF50(undefined4 *param_1,int param_2);
extern u8 data_0059B290[];
extern u8 data_005D5CE0[];
extern int data_006124E0;
extern int data_0059B400;
static void sub_main_0024A2DC_body(u8 *param_1, s32 k0) {
  int iVar1;
  int iVar2;
  u8 uVar3;
  undefined4 uVar4;
  int *piVar5;
  s8 uVar6;
  undefined8 uVar7;
  undefined4 auStack_60 [4];
  undefined1 auStack_50 [8];
  ushort uStack_48;
  int iStack_44;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = sub_main_0018BF44();
  if (iVar1 != 0) {
    iVar2 = sub_main_0018BF44();
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xa0);
    }
    if (iVar2 != 0 && iVar1 != 0) {
      iVar1 = sub_main_0017F058();
      iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
      if (iVar1 != 0) {
        iVar1 = sub_main_0018BF44();
        iVar1 = *(int *)(iVar1 + 0xd0);
        piVar5 = *(int **)(iVar1 + 8);
        if (piVar5 != (int *)0x0) {
          iVar2 = sub_main_0018BF44();
          if (iVar2 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(undefined4 *)(iVar2 + 0xa0);
          }
          sub_main_004ABF50(auStack_60,uVar4);
          sub_main_0018CCFC(param_1 + 0xf0);
          *(ushort *)(*(int *)(param_1 + 0xf4) + 6) =
               (ushort)(((uint)uStack_48 + iStack_44 & 0xff) << 8) |
               (ushort)((uint)uStack_48 + iStack_44 >> 8) & 0xff;
          *(undefined1 *)(param_1 + 0x155) = 0;
          (**(code **)(*piVar5 + 0xc))(piVar5,param_1 + 0xd8,param_1 + 0xf0);
          iVar2 = sub_main_004AAAA8(param_1 + 0xf0,*(int *)(data_0059B290 + 0x164) + 0x5c,k0);
          if (iVar2 == 0) {
            sub_main_002619D4(iVar1,**(int **)(param_1 + 0xe8) + 8);
          }
          uVar7 = *((u32 *)&data_0059B400);
          sub_main_00178848(&uStack_30);
          *(undefined4 *)(param_1 + 0x40) = uStack_30;
          *(undefined4 *)(param_1 + 0x44) = uStack_2c;
          *(int *)(param_1 + 0x50) = (int)uVar7;
          *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar7 >> 0x20);
          *(int * *)(param_1 + 0x58) = &data_006124E0;
          sub_main_00178848(&uStack_38);
          sub_main_0018BF44();
          uVar3 = sub_main_002253E4();
          if ((int)uVar3 < 0) {
            iStack_34 = iStack_34 - (((int)-uVar3 >> 0x1f) + (uint)(uStack_38 < -uVar3));
          }
          else {
            iStack_34 = iStack_34 + ((int)uVar3 >> 0x1f) + (uint)(u32)(((u64)(u32)(uVar3) + (u32)(uStack_38)) >> 32);
          }
          *(uint *)(param_1 + 0xd0) = uStack_38 + uVar3;
          *(int *)(param_1 + 0xd4) = iStack_34;
          auStack_60[0] = data_0059B400;
          iVar1 = sub_main_0018627C(auStack_50);
          sub_main_0018627C(iVar1 + -0xc);
          return;
        }
      }
    }
  }
  uVar4 = *(undefined4 *)(data_005D5CE0 + 0x15c);
  uVar6 = *(undefined4 *)(data_005D5CE0 + 0x158);
  sub_main_00178848(&uStack_30);
  *(undefined4 *)(param_1 + 0x40) = uStack_30;
  *(undefined4 *)(param_1 + 0x44) = uStack_2c;
  *(undefined4 *)(param_1 + 0x50) = uVar6;
  *(undefined4 *)(param_1 + 0x54) = uVar4;
  *(int * *)(param_1 + 0x58) = &data_006124E0;
  return;
}

extern "C" void sub_main_0024A2DC(u8 *param_1) {
    sub_main_0024A2DC_body(param_1, 0);
}

