//@flags: O2
//! DllGts:0x00012314 sub_DllGts_00012314
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000018C(...);
extern "C" int sub_DllGts_0000052C(...);
extern "C" int sub_DllGts_00000534(...);
extern "C" int sub_DllGts_0000053C(...);
extern "C" int sub_DllGts_00000544(...);
extern "C" int sub_DllGts_0000054C(...);
extern "C" int sub_DllGts_0000FC08(...);
extern "C" int sub_DllGts_00010654(...);
extern "C" int sub_DllGts_0001090C(...);
extern int data_0000445C;
static void sub_DllGts_00012314_body(int param_1, int param_2, s32 k0) {
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int aiStack_a0 [2];
  undefined4 uStack_98;
  undefined4 auStack_94 [16];
  undefined4 uStack_54 [3];
  undefined4 auStack_48 [7];
  
  iVar1 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 0x4c) = iVar1;
  if (0 < iVar1) {
    iVar1 = (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8)) / 0x48;
    if (iVar1 == 0) {
      aiStack_a0[0] = iVar1;
      sub_DllGts_0000052C(9,0x1ec04,0x1ec04,k0);
    }
    iVar3 = *(int *)(param_2 + 8);
    auStack_48[0] = 0x200b0;
    auStack_48[2] = *(undefined4 *)(iVar3 + 8);
    auStack_48[3] = *(undefined4 *)(iVar3 + 0xc);
    auStack_48[4] = *(undefined4 *)(iVar3 + 0x40);
    puVar4 = *(undefined4 **)(param_1 + 0x5c);
    sub_DllGts_0001090C(puVar4,*puVar4,puVar4[1]);
    sub_DllGts_00000534(aiStack_a0);
    sub_DllGts_0000053C(aiStack_a0,auStack_48);
    iVar1 = sub_DllGts_00000544(aiStack_a0);
    iVar2 = *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 0x18);
    sub_DllGts_0000FC08(puVar4,iVar2,*(int *)(iVar1 + 0x10) + iVar2);
    sub_DllGts_0000054C(aiStack_a0);
    uStack_54[0] = k0;
    uStack_54[1] = k0;
    uStack_54[2] = k0;
    uVar5 = *(undefined8 *)(iVar3 + 0x30);
    sub_DllGts_0001090C(uStack_54, k0);
    uStack_98 = (undefined4)uVar5;
    auStack_94[0] = (undefined4)((ulonglong)uVar5 >> 0x20);
    sub_DllGts_00010654(uStack_54,uStack_54[0],&uStack_98,auStack_94);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x4448) = *(undefined4 *)(param_2 + 4);
    *(int *)(*(int *)(param_1 + 0x10) + 0x444c) =
         (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 8)) / 0x48;
    *(int *)(&data_0000445C + *(int *)(param_1 + 0x10)) = param_2;
    sub_DllGts_0000018C(uStack_54[0]);
  }
  *(undefined1 *)(param_1 + 0x49) = 1;
  return;
}

extern "C" void sub_DllGts_00012314(int param_1,int param_2) {
    sub_DllGts_00012314_body(param_1, param_2, 0);
}

