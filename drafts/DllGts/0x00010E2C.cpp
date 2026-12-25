//! DllGts:0x00010E2C sub_DllGts_00010E2C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_00000294(int, int);
extern "C" undefined4 sub_DllGts_000007CC(undefined4, float, float, float);
extern "C" undefined4 sub_DllGts_000008C4(int);
extern "C" int sub_DllGts_00000B3C(...);
extern "C" int sub_DllGts_00000B44(...);
extern "C" int sub_DllGts_00000C54(int, undefined4 *);
extern undefined4 data_00010F78;
extern int data_00010F7C;
extern int data_00010F80;
extern undefined4 data_00010F84;
extern undefined4 * data_00010F88;
extern undefined4 data_00010F8C;
extern int data_00010F90;
extern "C" void sub_DllGts_00010E2C(s32 unused, u8 *param_1, undefined4 param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = data_00010F78;
  if (((*(uint *)(data_00010F7C + 8) & 1) == 0) &&
     (iVar3 = sub_DllGts_00000B3C(data_00010F80), puVar2 = data_00010F88, uVar1 = data_00010F84,
     iVar3 != 0)) {
    *data_00010F88 = uVar4;
    puVar2[1] = uVar1;
    puVar2[2] = uVar4;
    uVar1 = data_00010F8C;
    puVar2 = data_00010F88;
    data_00010F88[3] = data_00010F8C;
    puVar2[4] = uVar1;
    puVar2[5] = uVar4;
    puVar2[6] = uVar4;
    puVar2[7] = uVar4;
    sub_DllGts_00000B44(data_00010F80);
  }
  uStack_3c = 0x10;
  uStack_30 = 1;
  uStack_38 = 1;
  uStack_34 = 0xffffffff;
  uStack_2f = 1;
  uStack_48 = *(undefined4 *)(param_1 + 4);
  uStack_44 = *(undefined4 *)(param_1 + 8);
  uStack_40 = *(undefined4 *)(param_1 + 0x10);
  uStack_54 = uVar4;
  uStack_50 = uVar4;
  uStack_4c = uVar4;
  uStack_2c = uVar4;
  uStack_28 = uVar4;
  uStack_24 = uVar4;
  uStack_80 = sub_DllGts_000007CC(param_2, 0.0f, 0.0f, 0.0f);
  uStack_7c = sub_DllGts_000008C4(param_2);
  uStack_78 = *(undefined4 *)(data_00010F90 + 0x24);
  uStack_74 = *(undefined4 *)(data_00010F90 + 0x28);
  uStack_70 = *(undefined4 *)(data_00010F90 + 0x2c);
  uStack_6c = *(undefined4 *)(data_00010F90 + 0x30);
  uStack_68 = *(undefined4 *)(data_00010F90 + 0x34);
  uStack_64 = *(undefined4 *)(data_00010F90 + 0x38);
  uStack_60 = *(undefined4 *)(data_00010F90 + 0x3c);
  uStack_5c = *(undefined4 *)(data_00010F90 + 0x40);
  uStack_58 = *(undefined4 *)(data_00010F90 + 0x44);
  uStack_3c = 0x10;
  uStack_54 = *param_3;
  uStack_50 = param_3[1];
  uStack_4c = param_3[2];
  uStack_38 = 0;
  uStack_34 = 0xfffffffe;
  iVar3 = sub_DllGts_00000294(0x80,*(undefined4 *)(param_1 + 4));
  if (iVar3 != 0) {
    sub_DllGts_00000C54(iVar3,&uStack_80);
  }
  return;
}

