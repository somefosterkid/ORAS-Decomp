//! 0x004AE500 sub_main_004AE500
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010046E(...);
extern "C" int sub_main_0017F378(int param_1,int param_2);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 * sub_main_0018BCBC(...);
extern "C" void sub_main_0018D5DC(...);
extern "C" int sub_main_00205560(...);
extern "C" void sub_main_004AA9EC(...);
extern "C" uint sub_main_004AAAA8(...);
extern "C" int * sub_main_0056E45C(...);
extern "C" int sub_main_0056E52C(...);
extern int data_006124E0;
extern "C" void sub_main_004AE500(u8 *param_1,u8 *param_2)
{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_50 [4];
  int *piStack_4c;
  int *piStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_3c;
  s32 auStack_38[2];
  s32 auStack_30[3];
  
  iVar2 = ((int)&data_006124E0);
  bVar1 = false;
  iVar8 = 0;
  piVar7 = (int *)**(int **)(param_2 + 0x18);
  do {
    if (!(bool)(piVar7 != (int *)*(int *)(param_2 + 0x18) & ~bVar1)) {
      if (iVar8 != 0) {
        sub_main_0018BCBC(auStack_50);
        if (bVar1) {
          for (piVar7 = (int *)**(int **)(param_2 + 0x18); piVar7 != (int *)*(int *)(param_2 + 0x18)
              ; piVar7 = (int *)*piVar7) {
            uVar3 = sub_main_004AAAA8(piVar7 + 2,*(int *)(iVar2 + 0x164) + 0x2c,0);
            iVar8 = iStack_40;
            if ((uVar3 & 2) == 0) {
              if (!(piStack_4c == (int *)0x0)) {
                piVar6 = piStack_4c;
                piStack_4c = (int *)*piStack_4c;
              }
              else {
                if (piStack_48 == piStack_44) {
                  sub_main_0018D5DC(auStack_50,0);
                }
                piVar6 = piStack_48;
                piStack_48 = piStack_48 + 0x1c;
              }
              if (piVar6 + 2 != (int *)0x0) {
                sub_main_00205560(piVar6 + 2,piVar7 + 2);
              }
              *piVar6 = iVar8;
              piVar6[1] = *(int *)(iVar8 + 4);
              **(int * * *)(iVar8 + 4) = piVar6;
              *(int **)(iVar8 + 4) = piVar6;
              iStack_3c = iStack_3c + 1;
            }
          }
        }
        for (piVar7 = (int *)**(int **)(param_2 + 0x18); piVar7 != (int *)*(int *)(param_2 + 0x18);
            piVar7 = (int *)*piVar7) {
          uVar3 = sub_main_004AAAA8(piVar7 + 2,*(int *)(iVar2 + 0x164) + 0x2c,0);
          iVar8 = iStack_40;
          if ((uVar3 & 2) != 0) {
            if (!(piStack_4c == (int *)0x0)) {
              piVar6 = piStack_4c;
              piStack_4c = (int *)*piStack_4c;
            }
            else {
              if (piStack_48 == piStack_44) {
                sub_main_0018D5DC(auStack_50,0);
              }
              piVar6 = piStack_48;
              piStack_48 = piStack_48 + 0x1c;
            }
            if (piVar6 + 2 != (int *)0x0) {
              sub_main_00205560(piVar6 + 2,piVar7 + 2);
            }
            *piVar6 = iVar8;
            piVar6[1] = *(int *)(iVar8 + 4);
            **(int * * *)(iVar8 + 4) = piVar6;
            *(int **)(iVar8 + 4) = piVar6;
            iStack_3c = iStack_3c + 1;
          }
        }
        sub_main_0056E52C(param_2 + 8,auStack_50);
        sub_main_0056E45C(auStack_50);
      }
      return;
    }
    uVar3 = sub_main_004AAAA8(piVar7 + 2,*(int *)(iVar2 + 0x164) + 0x2c,0);
    if ((uVar3 & 2) != 0) {
      piVar6 = (int *)**(int **)(param_1 + 0x18);
      while ((bool)(piVar6 != (int *)*(int *)(param_1 + 0x18) & ~bVar1)) {
        sub_main_004AA9EC(auStack_38,piVar6 + 2);
        sub_main_004AA9EC(auStack_30,piVar7 + 2);
        if (auStack_38[1] == auStack_30[1]) {
LAB_004ae3f8:
          iVar4 = 1;
        }
        else {
          iVar5 = auStack_30[1];
          iVar4 = data_006124E0;
          if (!((auStack_38[1] == 0) || (iVar5 = data_006124E0, iVar4 = auStack_38[1], auStack_30[1] == 0))) {
            iVar4 = sub_main_0010046E();
            if (iVar4 == 0) goto LAB_004ae3f8;
            iVar4 = 0;
          }
          else {
            iVar4 = sub_main_0017F378(iVar4,iVar5);
          }
        }
        sub_main_0018627C(auStack_30);
        sub_main_0018627C(auStack_38);
        piVar6 = (int *)*piVar6;
        if (iVar4 != 0) {
          bVar1 = true;
        }
      }
      iVar8 = iVar8 + 1;
    }
    piVar7 = (int *)*piVar7;
  } while( true );
}

