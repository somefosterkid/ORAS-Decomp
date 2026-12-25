//@flags: fpreg
//! 0x002765A4 sub_main_002765A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_00178FC0(u8 *, undefined4 *);
extern "C" int sub_main_001797E4(...);
extern "C" int *sub_main_0022E5B0(int, int);
extern "C" void sub_main_00234B88(int, int *);
extern "C" void sub_main_00244DEC(...);
extern "C" int *sub_main_002880CC(void);
extern "C" void sub_main_002AC658(int *, int, int *, int);
extern "C" int sub_main_0056CDC4(u8 *);
extern "C" void sub_main_00578290(int, int);
extern u32 data_00598AF4[];
extern u32 data_00598B54[];
extern u8 data_005D66D0[];
extern u8 data_006699D4[];
extern u8 data_006699FC[];
extern u8 data_0066AB78[];
extern "C" void sub_main_002765A4(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *puStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *puStack_1c;
  
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)data_0066AB78),4,uVar1);
  piVar3 = (int *)sub_main_0022E5B0(*(undefined4 *)(iVar2 + 0x24),1);
  {
    undefined1 auStack_50 [4];
    auStack_50[0] = 0;
    sub_main_001797E4(piVar3,auStack_50,1);
  }
  {
    undefined4 uStack_30;
    uStack_30 = *(undefined4 *)(param_1 + 0x80);
    sub_main_001797E4(piVar3,&uStack_30,4);
    iVar2 = ((int)data_006699FC);
    iVar4 = sub_main_00171F48();
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)(iVar2 + 0xc);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar4 * 4);
    }
    uStack_30 = *puVar5;
    sub_main_001797E4(piVar3,&uStack_30,4);
  }
  uVar1 = sub_main_00171F48();
  iVar2 = sub_main_001712AC(((int)data_0066AB78),4,uVar1);
  sub_main_00234B88(*(undefined4 *)(iVar2 + 0x1c),piVar3);
  if ((*(uint *)(*(int *)(param_1 + 0x70) + 0x14) & 4) != 0) {
    piVar6 = (int *)sub_main_002880CC();
    (**(code **)(*piVar6 + 8))(piVar6,piVar3);
  }
  iVar2 = ((int)data_006699D4);
  iVar4 = sub_main_00171F48();
  if (iVar4 == 0) {
    piVar6 = (int *)(iVar2 + 0xc);
  }
  else {
    piVar6 = (int *)(*(int *)(iVar2 + 8) + iVar4 * 4);
  }
  iVar2 = *piVar6;
  if (*(char *)(iVar2 + 0x30) == '\0') {
    *(undefined1 *)(iVar2 + 0x30) = 1;
    sub_main_00578290(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28));
  }
  {
    int iStack_2c;
    int iStack_4c[9];
    undefined4 uStack_28;
    undefined4 uStack_40;
    iStack_2c = *(int *)(iVar2 + 0x28) - *(int *)(iVar2 + 0x24);
    sub_main_001797E4(piVar3,&iStack_2c,4);
    iVar4 = *(int *)(iVar2 + 0x28);
    for (iVar2 = *(int *)(iVar2 + 0x24); iVar2 != iVar4; iVar2 = iVar2 + 1) {
      sub_main_001797E4(piVar3,iVar2,1);
    }
    iVar2 = sub_main_0056CDC4(param_1 + 0x78);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 4);
    }
    sub_main_002AC658(&iStack_2c,uVar1,piVar3,1);
    iStack_4c[0] = iStack_2c;
    uStack_48 = uStack_28;
    uStack_44 = uStack_24;
    iVar2 = _ZNK2nn3nex7qResult9IsSuccessEv(&iStack_4c[0]);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    uVar1 = ((undefined4)data_005D66D0);
    if (iVar2 == 0) {
      iVar2 = sub_main_0056CDC4(param_1 + 0x78);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 4);
      }
      if (*(int *)(iVar2 + 0x1c) != 0) {
        sub_main_00244DEC(*(int *)(iVar2 + 0x1c),*(char *)(iVar2 + 0x24) != '\0');
        *(undefined4 *)(iVar2 + 0x1c) = 0;
      }
      puVar5 = &uStack_28;
      uStack_24 = *data_00598AF4;
      uStack_20 = data_00598AF4[1];
      uStack_28 = uVar1;
      puStack_1c = ((int *)"");
    }
    else {
      puVar5 = &uStack_40;
      uStack_3c = *data_00598B54;
      uStack_38 = data_00598B54[1];
      puStack_34 = ((int *)"");
      uStack_40 = ((undefined4)data_005D66D0);
    }
  }
  sub_main_00178FC0(param_1,puVar5);
  return;
}

