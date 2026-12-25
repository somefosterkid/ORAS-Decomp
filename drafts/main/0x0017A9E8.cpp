//@flags: fpregO2
//! 0x0017A9E8 sub_main_0017A9E8
#include "types.h"
#include "Unk_RelPtrCalls.h"
#include "Unk_main_vtable_005DD974.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_005DB58C;
extern "C" void sub_main_0017A9E8(undefined4 *param_1,Unk_main_vtable_005DD974 *param_2,undefined4 *param_3, int *param_4)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 ua_r4;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  ((Unk_main_vtable_005DD974 * *)param_1)[1] = param_2;
  *(int * *)param_1 = &data_005DB58C;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  uVar7 = param_3[4];
  uVar8 = param_3[5];
  param_1[0xb] = *param_3;
  param_1[0xc] = uVar4;
  param_1[0xd] = uVar5;
  param_1[0xe] = uVar6;
  param_1[0xf] = uVar7;
  param_1[0x10] = uVar8;
  ((int * *)param_1)[0x11] = param_4;
  param_1[3] = param_4[6];
  param_1[4] = param_4[7];
  iVar1 = param_4[0xd];
  if (iVar1 == 0) {
    ua_r4 = 0x8058;
  }
  else if (iVar1 == 2) {
    ua_r4 = 0x8057;
  }
  else if (iVar1 == 3) {
    ua_r4 = 0x8d62;
  }
  else if (iVar1 == 4) {
    ua_r4 = 0x8056;
  }
  param_1[6] = 0;
  param_1[5] = ua_r4;
  iVar1 = *param_4;
  if (iVar1 == 0x20000009) {
    iVar1 = (int)((Unk_RelPtr *)((int)(param_4 + 0xe)))->Get();
    iVar3 = *(int *)(iVar1 + 0x18);
    if (iVar3 != 0) goto LAB_0017ab98;
    piVar2 = (int *)(iVar1 + 0xc);
    iVar1 = *piVar2;
  }
  else if (iVar1 == 0x20000011) {
    iVar1 = (int)((Unk_RelPtr *)((int)(param_4 + 0xe)))->Get();
    iVar3 = *(int *)(iVar1 + 0x18);
    if (iVar3 != 0) goto LAB_0017ab98;
    piVar2 = (int *)(iVar1 + 0xc);
    iVar1 = *piVar2;
  }
  else {
    if (iVar1 != 0x20000021) {
      return;
    }
    iVar1 = (int)((Unk_RelPtr *)((int)(param_4 + 0xe)))->Get();
    iVar3 = *(int *)(iVar1 + 0x18);
    if (iVar3 != 0) goto LAB_0017ab98;
    piVar2 = (int *)(iVar1 + 0xc);
    iVar1 = *piVar2;
  }
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = iVar1 + (int)piVar2;
  }
LAB_0017ab98:
  param_1[7] = iVar3;
  return;
}

