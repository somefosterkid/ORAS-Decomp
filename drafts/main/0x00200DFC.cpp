//! 0x00200DFC sub_main_00200DFC
#include "types.h"
extern "C" int sub_00145334(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00118764(int *param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6);
extern "C" int sub_main_00200FD4(...);
extern "C" int sub_main_00200DFC(s32 unused, uint *param_1, uint param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  uint auStack_3c [3];
  uint *puStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint auStack_3c_s [2];
  
  puStack_4c = (uint *)0x0;
  uStack_48 = 0;
  uStack_44 = 0;
  uVar1 = (param_2 & 0xff0000) >> 0x10;
  puVar5 = (uint *)0x0;
  puStack_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  iVar3 = sub_main_00200FD4(&puStack_4c,&uStack_48,&uStack_44,param_2 >> 0x18,param_3,param_4,
                            param_5);
  iVar2 = ((int)0xD90103FA);
  if (iVar3 < 0) {
    return iVar3;
  }
  puVar7 = param_1 + 0x201;
  puVar6 = puStack_4c;
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      *param_1 = *puStack_4c | 0x10000;
      *(short *)(param_1 + 0x401) = *(short *)(puStack_4c + 0x205);
      *(undefined2 *)((int)param_1 + 0x1006) = *(undefined2 *)((int)puStack_4c + 0x816);
      goto LAB_00200d38;
    }
    for (uVar4 = 0; uVar4 < uStack_48; uVar4 = uVar4 + 1) {
        if (uVar1 == (puStack_4c[uVar4 * 0x206] & 0xff0000) >> 0x10) {
          puVar5 = puStack_4c + uVar4 * 0x206;
          break;
        }
    }
    if (uStack_48 <= uVar4) {
      return ((int)0xD90103FA);
    }
    puVar6 = puVar5;
    if (uVar1 == 1) goto LAB_00200d38;
  }
  puVar7 = param_1 + 0x201;
  *param_1 = *puVar6;
  *(short *)(param_1 + 0x401) = *(short *)(puVar6 + 0x205);
  *(undefined2 *)((int)param_1 + 0x1006) = *(undefined2 *)((int)puVar6 + 0x816);
  sub_00145334(puVar7,puVar6 + 1,0x800);
LAB_00200d38:
  iStack_40 = 0;
  auStack_3c[0] = 0;
  iVar3 = sub_main_00118764(&iStack_40,auStack_3c,uStack_44 & 0xff,uStack_2c,param_4,param_5);
  if (iVar3 < 0) {
    return iVar3;
  }
  for (uVar4 = 0; uVar4 < auStack_3c_s[0]; uVar4 = uVar4 + 1) {
      puVar5 = (uint *)(iStack_40 + uVar4 * 0x83c);
      if (param_2 >> 0x18 == *puVar5 >> 0x18) {
        sub_00145334(param_1 + 1,puVar5 + 3,0x800);
        if (uVar1 == 1) {
          sub_00145334(puVar7,puVar5 + 3,0x800);
        }
        return 0;
      }
  }
  return iVar2;
}

