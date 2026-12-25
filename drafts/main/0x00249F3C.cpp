//! 0x00249F3C sub_main_00249F3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(...);
extern "C" int sub_main_00171FCC(int param_1,uint param_2);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F058(...);
extern "C" int sub_main_0018BF44(...);
extern "C" int sub_main_002612A0(...);
extern "C" int sub_main_004AAAA8(...);
extern u32 data_006124E0[];
extern int data_0059B3E8;
extern "C" void sub_main_00249F3C(u8 *param_1) {
  s32 k0 = 50;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined8 uVar12;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  
  iVar1 = sub_main_0018BF44();
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058();
    iStack_40 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x68));
    if (iStack_40 != 0) {
      sub_main_00178848(&uStack_38);
      uVar6 = *(uint *)(param_1 + 0xd0);
      uVar7 = *(uint *)(param_1 + 0xd4);
      if (uStack_34 < uVar7 || uVar7 - uStack_34 < (uint)(uStack_38 <= uVar6)) {
        iVar2 = sub_main_0018BF44(uVar7 - (uStack_34 + (uStack_38 > uVar6)),uVar6 - uStack_38);
        iVar1 = ((int)data_006124E0);
        iVar2 = *(int *)(iVar2 + 0xd0);
        iStack_3c = 1;
        iStack_30 = 0;
        piVar11 = (int *)**(int **)(param_1 + 0xe8);
        do {
          iVar5 = iStack_40;
          if (piVar11 == (int *)*(int *)(param_1 + 0xe8)) {
            if (iStack_30 != 0) {
              iStack_40 = 0x6f;
              iStack_3c = 1;
              sub_main_00178584(iVar5,2,((int)0x10001),data_0059B3E8);
              sub_main_00133948(param_1,5);
              return;
            }
            if (iStack_3c == 0) {
              sub_main_00133948(param_1,1);
              *(undefined4 *)(param_1 + 0x24) = k0;
              return;
            }
            uVar9 = *(undefined4 *)data_006124E0;
            uVar10 = *(undefined4 *)((int)data_006124E0 + 4);
            sub_main_00178848(&iStack_40);
            *(int *)(param_1 + 0x40) = iStack_40;
            *(int *)(param_1 + 0x44) = iStack_3c;
            *(int * *)(param_1 + 0x58) = ((int *)"");
            *(undefined4 *)(param_1 + 0x50) = uVar9;
            *(undefined4 *)(param_1 + 0x54) = uVar10;
            return;
          }
          iVar3 = sub_main_004AAAA8(piVar11 + 2,*(int *)(iVar1 + 0x164) + 0x34,0);
          iVar4 = sub_main_0017F058();
          iVar5 = 0;
          if (iVar4 != 0) {
            iVar5 = *(int *)(iVar4 + 0xc);
          }
          sub_main_0017E9BC();
          for (piVar8 = (int *)**(int **)(iVar2 + 100); piVar8 != (int *)*(int *)(iVar2 + 100);
              piVar8 = (int *)*piVar8) {
            iVar4 = sub_main_004AAAA8(piVar8 + 3,*(int *)(iVar1 + 0x164) + 0x34,0);
            if (iVar4 == iVar3) {
              iVar3 = (int)(piVar8 + 2);
              goto LAB_00249ed8;
            }
          }
          iVar3 = 0;
LAB_00249ed8:
          if (iVar3 == 0) {
            sub_main_0017EA10(iVar5 + 0x58);
          }
          else {
            iVar5 = *(int *)(iVar3 + 0x78);
            sub_main_0017EA10();
            if (iVar5 != -1) {
              iStack_30 = 1;
            }
          }
          iVar5 = sub_main_002612A0(iVar2,piVar11 + 2);
          if (iVar5 == 0) {
            iStack_3c = 0;
          }
          piVar11 = (int *)*piVar11;
        } while( true );
      }
    }
  }
  uVar12 = *data_006124E0;
  sub_main_00178848(&iStack_40);
  *(int *)(param_1 + 0x40) = iStack_40;
  *(int *)(param_1 + 0x44) = iStack_3c;
  *(int *)(param_1 + 0x50) = (int)uVar12;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar12 >> 0x20);
  *(int * *)(param_1 + 0x58) = ((int *)"");
  return;
}
