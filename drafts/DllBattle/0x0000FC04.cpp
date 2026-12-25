//! DllBattle:0x0000FC04 sub_DllBattle_0000FC04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh(...);
extern "C" int sub_DllBattle_000003A8(...);
extern "C" int sub_DllBattle_00007608(...);
extern "C" int sub_DllBattle_00044B08(...);
extern "C" int sub_DllBattle_00075E58(...);
extern "C" int sub_DllBattle_00078254(...);
extern "C" int sub_DllBattle_000783BC(...);
extern u8 data_00007B12[];
//! DllBattle:0x0000FC04 sub_DllBattle_0000FC04
extern "C" undefined4 sub_DllBattle_0000FC04(undefined4 *param_1,int *param_2,uint *param_3)
{
  uint*param_3_c = param_3;
  uint* param_3_c83;
  uint* param_3_c80;
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  param_3_c83 = param_3_c;
  param_3_c80 = param_3_c83;
  uint uVar4 = *param_3_c80 & 0xff;
  
  bool bVar5;
  
  uVar4 = *param_3 & 0xff;
  uVar1 = _Z15Btl_FilterEventP17Unk_DllBattle_CtxP23Unk_DllBattle_SlotTableh
                    (*param_1,param_1[2],uVar4);
  iVar2 = *param_2;
  switch (iVar2) {
  case 0:
      {
    pcVar3 = (code *)param_1[0xc];
    bVar5 = pcVar3 == sub_DllBattle_00007608;
    if (bVar5) {
      pcVar3 = (code *)param_1[0xd];
    }
    if (bVar5 && pcVar3 == (code *)0x0) {
      iVar2 = param_1[2];
      if (0x18 <= uVar4) {
        sub_DllBattle_000003A8(0, 0, 0);
      }
      iVar2 = iVar2 + uVar4 * 4;
      if (*(int *)(iVar2 + 0x84) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
      }
      { int c28_0 = *(int *)(iVar2 + 0x84); *(ushort *)(c28_0 + 0x14e) = (ushort)param_3_c80[1] & 0xff; }
      return 1;
    }
    sub_DllBattle_000783BC(param_1[0x32],uVar1,0);
      }
      break;
  case 1:
      {
    if ((iVar2 = sub_DllBattle_00078254(param_1[0x32],uVar1)) == 0) {
      return 0;
    }
    iVar2 = param_1[2];
    if (0x18 <= uVar4) {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    iVar2 = iVar2 + uVar4 * 4;
    if (*(int *)(iVar2 + 0x84) == 0) {
      sub_DllBattle_000003A8(0, 0, 0);
    }
    { int c47_0 = *(int *)(iVar2 + 0x84); *(ushort *)(c47_0 + 0x14e) = (ushort)param_3_c80[1] & 0xff; }
    sub_DllBattle_00044B08(param_1[0x32],uVar1);
      }
      break;
  default:
      {
    if (iVar2 != 2) {
      return 1;
    }
    iVar2 = sub_DllBattle_00075E58(param_1[0x32],uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    if (uVar4 < 0x18) {
      data_00007B12[uVar4] = 1;
    }
    else {
      sub_DllBattle_000003A8(0, 0, 0);
    }
      }
      break;
  }
  *param_2 = *param_2 + 1;
  return 0;
}

