//! 0x0023B854 sub_main_0023B854
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 *sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" undefined4 * sub_main_0018490C(...);
extern "C" undefined4 * sub_main_00184910(int param_1);
extern "C" int sub_main_0020422C(...);
extern "C" undefined4 sub_main_00244924(...);
extern "C" void sub_main_0027B284(...);
extern "C" int sub_main_004ACBD8(...);
extern undefined4 data_005D8940[];
extern int data_005DA780;
extern int data_0066AB78;
extern int data_005DAC48;
extern "C" void sub_main_0023B854(u8 *param_1,int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *uVar5;
  uint uVar6;
  int iVar7;
  undefined4 auStack_28 [4];
  
  iVar1 = sub_main_004ACBD8(param_2);
  iVar7 = 0;
  if (!((iVar1 == 0) && (iVar1 = (**(code **)(*param_2 + 0x10))(param_2), iVar1 == 0))) {
    puVar2 = (undefined4 *)sub_main_0018490C(0xe0);
    if (puVar2 == (undefined4 *)0x0) {
      iVar1 = 0;
    }
    else {
      *(undefined4 * *)puVar2 = data_005D8940;
      puVar2[2] = data_005DA780;
      puVar2[4] = 0;
      *(undefined1 *)(puVar2 + 5) = 1;
      puVar2[3] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      auStack_28[0] = 0;
      iVar7 = sub_main_0020422C(puVar2 + 10,auStack_28,1);
      *(undefined4 *)(iVar7 + 0xb0) = 0;
      *(undefined1 *)(iVar7 + -0x24) = 0;
      iVar1 = iVar7 + -0x28;
      *(undefined4 *)(iVar7 + 0xb4) = 0;
    }
    sub_main_0027B284(iVar1,param_2);
    iVar7 = **(int **)(param_1 + 0x5c);
    piVar3 = *(int **)(param_1 + 0x50);
    if (!(piVar3 == (int *)0x0)) {
      *(int *)(param_1 + 0x50) = *piVar3;
    }
    else {
      piVar3 = *(int **)(param_1 + 0x54);
      if (piVar3 == *(int **)(param_1 + 0x58)) {
        if (*(int *)(param_1 + 0x4c) == 0) {
          uVar6 = 0x20;
        }
        else {
          uVar4 = *(uint *)(*(int *)(param_1 + 0x4c) + 4);
          uVar6 = uVar4 + (uVar4 >> 1) + (uVar4 >> 3);
          if (uVar6 < uVar4 + 0x20) {
            uVar6 = uVar4 + 0x20;
          }
        }
        puVar2 = (undefined4 *)sub_main_00184910(0xc);
        uVar5 = sub_main_00184910(uVar6 * 0xc);
        ((undefined4 * *)puVar2)[2] = uVar5;
        *puVar2 = *(undefined4 *)(param_1 + 0x4c);
        puVar2[1] = uVar6;
        *(undefined4 **)(param_1 + 0x4c) = puVar2;
        piVar3 = (int *)puVar2[2];
        *(int **)(param_1 + 0x54) = piVar3;
        *(int **)(param_1 + 0x58) = piVar3 + uVar6 * 3;
      }
      *(int **)(param_1 + 0x54) = piVar3 + 3;
    }
    if (piVar3 + 2 != (int *)0x0) {
      piVar3[2] = iVar1;
    }
    *piVar3 = iVar7;
    piVar3[1] = *(int *)(iVar7 + 4);
    **(int **)(iVar7 + 4) = (int)piVar3;
    *(int **)(iVar7 + 4) = piVar3;
    *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
    return;
  }
  else {
    uVar5 = sub_main_00171F48();
    iVar1 = sub_main_001712AC(&data_0066AB78,3,uVar5);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) != 0)) {
      iVar7 = *(int *)(*(int *)(iVar1 + 0xc) + 0xc);
    }
    sub_main_001736A0(auStack_28,iVar7 + 0x58);
    sub_main_00244924(param_2);
    auStack_28[0] = data_005DAC48;
    sub_main_0017363C(auStack_28);
    return;
  }
}

