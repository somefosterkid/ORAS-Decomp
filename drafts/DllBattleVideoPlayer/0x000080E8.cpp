//@flags: fpreg
//! DllBattleVideoPlayer:0x000080E8 sub_DllBattleVideoPlayer_000080E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattleVideoPlayer_00000180(int);
extern "C" undefined4 * sub_DllBattleVideoPlayer_000001A0(u32 size);
extern int data_0000822C;
extern "C" undefined4 * sub_DllBattleVideoPlayer_000080E8(undefined4 *param_1,undefined1 param_2,int *param_3)
{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  
  param_1[2] = 0;
  piVar8 = (int *)(param_1 + 2);
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = data_0000822C;
  *(undefined1 *)(param_1 + 1) = param_2;
  if (param_3 != piVar8) {
    uVar1 = param_3[1] - *param_3 >> 2;
    if (uVar1 == 0) {
      iVar5 = *piVar8 + (param_3[1] - *param_3 >> 2) * 4;
      param_1[3] = iVar5;
      param_1[4] = iVar5;
    }
    else {
      uVar2 = param_1[3] - *piVar8 >> 2;
      uVar9 = uVar2 + (uVar2 >> 1) + (uVar2 >> 3);
      if (uVar9 < uVar2 + 0x20) {
        uVar9 = uVar2 + 0x20;
      }
      if (uVar9 <= uVar1) {
        uVar9 = uVar1;
      }
      puVar3 = (undefined4 *)sub_DllBattleVideoPlayer_000001A0(uVar9 << 2);
      puVar7 = (undefined4 *)param_3[1];
      puVar4 = puVar3;
      for (puVar6 = (undefined4 *)*param_3; puVar6 != puVar7; puVar6 = puVar6 + 1) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar6;
        }
        puVar4 = puVar4 + 1;
      }
      sub_DllBattleVideoPlayer_00000180(*piVar8);
      *piVar8 = (int)puVar3;
      ((undefined4 * *)param_1)[3] = puVar3 + (param_3[1] - *param_3 >> 2);
      ((undefined4 * *)param_1)[4] = puVar3 + uVar9;
    }
  }
  return param_1;
}

