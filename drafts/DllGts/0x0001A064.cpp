//! DllGts:0x0001A064 sub_DllGts_0001A064
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001B4(...);
extern "C" int sub_DllGts_000001DC(...);
extern "C" undefined4 * sub_DllGts_00000394(...);
extern "C" int * sub_DllGts_0000055C(...);
extern "C" int sub_DllGts_00000564(...);
extern "C" int sub_DllGts_0000056C(...);
extern "C" int sub_DllGts_0000061C(...);
extern "C" int sub_DllGts_00000634(...);
extern "C" int sub_DllGts_00000ADC(...);
extern "C" void sub_DllGts_0000C148(...);
extern "C" void sub_DllGts_0000FBA4(...);
extern undefined4 data_0001A338;
extern undefined4 data_0001A33C;
extern undefined4 data_0001A340;
extern int data_0001A344;
extern u32 * data_0001A348;
extern undefined4 * data_0001A34C;
extern "C" undefined4 sub_DllGts_0001A064(u8 *param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 param_6, undefined2 param_7)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 auStack_110 [2];
  undefined4 auStack_108 [2];
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined2 uStack_f0;
  undefined1 auStack_ec [32];
  undefined1 auStack_cc [32];
  undefined1 auStack_ac [44];
  undefined4 auStack_80 [2];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  u8 *iStack_34;
  int *piStack_30;
  int iStack_2c;
  int iStack_28;
  
  if ((*(char *)(param_1 + 0x15) != '\0') || (*(char *)(param_1 + 0x14) == '\0')) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x15) = 1;
  uVar5 = data_0001A338;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iStack_34 = param_1;
  piStack_30 = param_2;
  iStack_2c = param_3;
  iStack_28 = param_4;
  piVar2 = (int *)sub_DllGts_0000055C(1,uVar5);
  uVar1 = data_0001A340;
  uVar5 = data_0001A33C;
  auStack_80[0] = data_0001A33C;
  uStack_70 = 0;
  uStack_6c = 0;
  auStack_110[0] = data_0001A340;
  uStack_78 = 0;
  uStack_74 = 0;
  auStack_108[0] = data_0001A33C;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_f4 = 0;
  iVar3 = sub_DllGts_0000061C(auStack_ec,0);
  iVar3 = sub_DllGts_0000061C(iVar3 + 0x20,0);
  iVar3 = sub_DllGts_0000061C(iVar3 + 0x20,0);
  *(undefined4 *)(iVar3 + -100) = data_0001A344;
  sub_DllGts_00000ADC(iVar3 + -0x5c,auStack_80);
  *(undefined2 *)(iVar3 + -0x44) = 0x5a;
  sub_DllGts_000001B4(iVar3 + -0x40);
  sub_DllGts_000001B4(iVar3 + -0x20);
  sub_DllGts_000001B4(iVar3);
  auStack_68[0] = uVar5;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  sub_DllGts_0000C148(*param_2,param_2[1] - *param_2,auStack_68);
  iVar3 = iStack_2c;
  uStack_f0 = param_7;
  sub_DllGts_000001B4(auStack_ec);
  if (iVar3 != 0) {
    sub_DllGts_00000634(auStack_ec,iVar3,0xa0);
  }
  iVar3 = iStack_28;
  sub_DllGts_000001B4(auStack_cc);
  if (iVar3 != 0) {
    sub_DllGts_00000634(auStack_cc,iVar3,0xe8);
  }
  sub_DllGts_00000ADC(auStack_108,auStack_68);
  sub_DllGts_000001B4(auStack_ac);
  if (param_5 != 0) {
    sub_DllGts_00000634(auStack_ac,param_5,param_6);
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x18) + 0xdc))
                    (*(int **)(param_1 + 0x18),piVar2,auStack_110);
  if (iVar3 == 0) {
    sub_DllGts_0000FBA4(param_1);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(piVar2);
    }
    *(undefined1 *)(param_1 + 0x15) = 0;
    auStack_110[0] = uVar1;
    iVar3 = sub_DllGts_000001DC(auStack_ac);
    iVar3 = sub_DllGts_000001DC(iVar3 + -0x20);
    sub_DllGts_000001DC(iVar3 + -0x20);
    return 0;
  }
  *(int **)(param_1 + 0x1c) = piVar2;
  puVar4 = (undefined4 *)sub_DllGts_00000394(0x14);
  if (puVar4 != (undefined4 *)0x0) {
    uVar5 = *data_0001A348;
    uVar6 = data_0001A348[1];
    ((u8 * *)puVar4)[1] = param_1;
    puVar4[2] = uVar5;
    puVar4[3] = uVar6;
    *(undefined4 * *)puVar4 = data_0001A34C;
    ((int * *)puVar4)[4] = piVar2;
    sub_DllGts_00000564(piVar2,2);
    sub_DllGts_0000056C(piVar2,puVar4,0,1);
  }
  auStack_110[0] = uVar1;
  iVar3 = sub_DllGts_000001DC(auStack_ac);
  iVar3 = sub_DllGts_000001DC(iVar3 + -0x20);
  sub_DllGts_000001DC(iVar3 + -0x20);
  return 1;
}

