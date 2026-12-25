//! DllGts:0x0001A350 sub_DllGts_0001A350
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_005DA7C0[];
extern u32 data_DllGts_0001D01C[];
extern u8 data_DllGts_000200B0[];
extern u8 data_DllGts_000200D0[];
extern u8 data_DllGts_00020250[];
extern undefined4 data_DllGts_00020310[];
extern "C" undefined4 * sub_DllGts_00000394(u32 size);
extern "C" int sub_DllGts_0000054C(...);
extern "C" int * sub_DllGts_0000055C(...);
extern "C" int sub_DllGts_00000564(...);
extern "C" int sub_DllGts_0000056C(...);
extern "C" undefined4 * sub_DllGts_000009FC(...);
extern "C" undefined4 sub_DllGts_00000A04(...);
extern "C" int sub_DllGts_00000A0C(...);
extern "C" int sub_DllGts_00000A14(...);
extern "C" int sub_DllGts_00000A1C(...);
extern "C" int sub_DllGts_00000A2C(...);
extern "C" int sub_DllGts_00000ADC(...);
extern "C" int sub_DllGts_00000E1C(...);
extern "C" int sub_DllGts_00000E24(...);
extern "C" void sub_DllGts_0000C148(...);
extern "C" void sub_DllGts_0000FBA4(...);
extern "C" undefined4 sub_DllGts_0001A350(u8 *param_1,int *param_2,int *param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 auStack_130[6];
  undefined4 auStack_118 [2];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 auStack_100 [2];
  undefined4 auStack_f8 [2];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 auStack_e0 [2];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [64];
  undefined1 auStack_88 [36];
  undefined4 *puStack_64;
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if ((*(char *)(param_1 + 0x15) == '\0') && (*(char *)(param_1 + 0x14) != '\0')) {
    uVar5 = ((undefined4)0xEA60);
    *(undefined1 *)(param_1 + 0x15) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    piVar1 = (int *)sub_DllGts_0000055C(1,uVar5);
    uVar5 = ((undefined4)data_DllGts_000200D0);
    auStack_118[0] = ((undefined4)data_DllGts_000200D0);
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_110 = 0;
    uStack_10c = 0;
    sub_DllGts_0000C148(*param_2,param_2[1] - *param_2,auStack_118);
    uVar6 = ((undefined4)data_DllGts_000200B0);
    auStack_130[0] = ((undefined4)data_DllGts_000200B0);
    auStack_130[2] = 0;
    auStack_130[3] = 0;
    auStack_130[4] = 0;
    iVar2 = param_3[1];
    iVar7 = *param_3;
    puStack_64 = (undefined4 *)sub_DllGts_000009FC(auStack_88);
    *(undefined4 * *)puStack_64 = data_005DA7C0;
    uVar3 = sub_DllGts_00000A04();
    sub_DllGts_00000A0C(puStack_64,uVar3,0);
    sub_DllGts_00000A14(auStack_88,iVar7,iVar2 - iVar7,0xffffffff);
    sub_DllGts_00000A1C(auStack_c8,auStack_88);
    sub_DllGts_00000E24(auStack_c8,auStack_130);
    sub_DllGts_0000054C(auStack_c8);
    sub_DllGts_00000A2C(auStack_88);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_50 = 0;
    auStack_58[0] = uVar5;
    uStack_44 = 0;
    auStack_40[0] = uVar6;
    auStack_f8[0] = uVar6;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    auStack_e0[0] = uVar5;
    auStack_100[0] = ((int)data_DllGts_00020250);
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    sub_DllGts_00000E1C(auStack_f8,auStack_40);
    sub_DllGts_00000ADC(auStack_e0,auStack_58);
    sub_DllGts_00000ADC(auStack_e0,auStack_118);
    sub_DllGts_00000E1C(auStack_f8,auStack_130);
    iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0xe4))
                      (*(int **)(param_1 + 0x18),piVar1,auStack_100,*(undefined4 *)(param_1 + 0x24))
    ;
    if (iVar2 == 0) {
      sub_DllGts_0000FBA4(param_1);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      *(undefined1 *)(param_1 + 0x15) = 0;
      return 0;
    }
    *(int **)(param_1 + 0x1c) = piVar1;
    puVar4 = (undefined4 *)sub_DllGts_00000394(0x14);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = *data_DllGts_0001D01C;
      uVar6 = data_DllGts_0001D01C[1];
      ((u8 * *)puVar4)[1] = param_1;
      puVar4[2] = uVar5;
      puVar4[3] = uVar6;
      *(undefined4 * *)puVar4 = data_DllGts_00020310;
      ((int * *)puVar4)[4] = piVar1;
      sub_DllGts_00000564(piVar1,2);
      sub_DllGts_0000056C(piVar1,puVar4,0,1);
    }
    return 1;
  }
  return 0;
}

