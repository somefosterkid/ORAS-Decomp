//@flags: O2
//! 0x00238F30 sub_main_00238F30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC48[];
extern u32 data_00612534[];
extern u8 data_0066AB78[];
extern "C" int sub_main_001712AC(...);
extern "C" void sub_main_00171EE4(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_002A14AC(...);
extern "C" int sub_main_002A1704(...);
extern "C" void sub_main_00238F30(u8 *param_1,int param_2)
{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 auStack_40 [2];
  undefined4 auStack_38 [2];
  undefined4 uStack_30;
  char cStack_2c;
  int iStack_28;
  undefined4 uStack_20;
  
  uVar3 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(((int)data_0066AB78),3,uVar3);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0 && iVar5 != 0) {
    iVar5 = *(int *)(iVar5 + 0xc);
  }
  else {
    iVar5 = 0;
  }
  sub_main_001736A0(&uStack_30,iVar5 + 0x58);
  cVar1 = *(char *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 0x10);
  piVar7 = *(int **)(param_1 + 0x18);
  uVar3 = ((undefined4)data_005DAC48);
  if ((param_2 == 0) && (uVar6 != 0)) {
    iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x14);
    iVar4 = *(int *)(iVar5 + 4);
    while (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0x10) < uVar6 + 1) {
        iVar4 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar5 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
    }
    if (!(iVar5 == *(int *)(*(int *)(param_1 + 4) + 0x14))) {
      sub_main_002A14AC(param_1 + 8,*(undefined4 *)(iVar5 + 0x14));
    }
    else {
      auStack_38[0] = 0;
      sub_main_002A1704(param_1 + 8,auStack_38);
    }
    iVar5 = *(int *)(param_1 + 0xc);
    uVar6 = *(uint *)(param_1 + 0x10);
    uVar3 = ((undefined4)data_005DAC48);
  }
  while( true ) {
    uStack_30 = uVar3;
    if ((uVar6 == 0) ||
       (((iVar5 != 0 &&
         ((cVar1 == '\0' ||
          (((~*(ushort *)(iVar5 + 0x30) & 1) == 0 && ((~*(ushort *)(iVar5 + 0x30) & 0x20) == 0))))))
        && ((piVar7 == (int *)0x0 || (iVar5 = (**(code **)(*piVar7 + 8))(piVar7), iVar5 != 0)))))) {
      sub_main_0017363C(&uStack_30);
      return;
    }
    if (*(uint *)(param_1 + 0x20) < uVar6) break;
    iVar5 = *(int *)(*(int *)(param_1 + 4) + 0x14);
    iVar4 = *(int *)(iVar5 + 4);
    while (iVar4 != 0) {
      if (*(uint *)(iVar4 + 0x10) < *(int *)(param_1 + 0x10) + 1U) {
        iVar4 = *(int *)(iVar4 + 0xc);
      }
      else {
        iVar5 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
    }
    if (iVar5 == *(int *)(*(int *)(param_1 + 4) + 0x14)) {
      uStack_20 = 0;
      sub_main_002A1704(param_1 + 8,&uStack_20);
    }
    else {
      sub_main_002A14AC(param_1 + 8,*(undefined4 *)(iVar5 + 0x14));
    }
    iVar5 = *(int *)(param_1 + 0xc);
    uVar6 = *(uint *)(param_1 + 0x10);
  }
  auStack_40[0] = 0;
  sub_main_002A1704(param_1 + 8,auStack_40);
  if (cStack_2c == '\0') {
    return;
  }
  if (*(char *)(iStack_28 + 0x2c) == '\x02') {
    bVar2 = true;
  }
  else {
    if (*(char *)(iStack_28 + 0x2c) == '\x01') {
      if (*(uint *)(iStack_28 + 0x28) == 0) {
        return;
      }
      if ((*(uint *)(iStack_28 + 0x28) & ~*data_00612534) != 0) {
        return;
      }
      goto code_r0x00238f30;
    }
    bVar2 = false;
  }
  if (!bVar2) {
    return;
  }
code_r0x00238f30:
  sub_main_00171EE4();
  return;
}

