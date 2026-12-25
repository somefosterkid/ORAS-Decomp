//! 0x0023B078 sub_main_0023B078
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" undefined4 * sub_main_001792E0(undefined4 *param_1);
extern "C" undefined4 * sub_main_00206148(...);
extern "C" void sub_main_00238E8C(...);
extern "C" void sub_main_00238F30(...);
extern "C" void sub_main_002391D8(...);
extern "C" undefined4 * sub_main_002394C8(...);
extern "C" undefined4 sub_main_00244264(...);
extern "C" undefined4 sub_main_00244924(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" void sub_main_002AC138(void);
extern "C" int sub_main_004ACA78(...);
extern "C" int sub_main_004ACBD8(...);
extern "C" int sub_main_004ACCE8(...);
extern "C" int sub_main_004B14CC(...);
extern "C" int sub_main_0053AF70(...);
extern "C" undefined4 * sub_main_0053B058(...);
extern "C" int sub_main_0053B0D0(...);
extern int data_0023B4CC;
extern undefined4 data_005D960C[];
extern int data_0066AB78;
extern undefined4 data_0060EF28[];
extern undefined4 data_005D52F4;
extern undefined4 data_005DAD0C;
extern undefined4 data_005D4FDC;
extern undefined4 data_005DAC48;
extern undefined4 data_005D8950;
extern int data_0023B4F0[];
extern int data_005D6F64[];
extern int data_006699D4;
extern int data_005D6A34;
extern int data_00599CF4[];
extern "C" void sub_main_0023B078(void)
{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  undefined8 uVar14;
  int *piStack_e0;
  int iStack_dc;
  uint uStack_d4;
  int iStack_d0;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [12];
  int *piStack_9c;
  int iStack_98;
  undefined1 *puStack_64;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int aiStack_4c [3];
  uint uStack_40;
  int *piStack_3c;
  int aiStack_38 [5];
  
  uVar4 = sub_main_00171F48();
  iVar5 = sub_main_001712AC(data_0023B4CC,4,uVar4);
  *(undefined1 *)(iVar5 + 0x58) = 1;
  sub_main_002AC138();
  puVar6 = (undefined4 *)sub_main_002394C8(auStack_a8,1,1,0);
  iVar5 = data_0066AB78;
  *(undefined4 * *)puVar6 = data_005D960C;
  uVar4 = *(undefined4 *)(iVar5 + 0x18);
  puVar6 = (undefined4 *)sub_main_001792E0(puVar6 + 0xb);
  *(undefined4 * *)puVar6 = data_0060EF28;
  puVar6[5] = uVar4;
  puVar6[3] = 0;
  sub_main_00238E8C(puVar6 + -0xb,puVar6);
  sub_main_002391D8(puVar6 + -0xb);
  piVar3 = data_005D6F64;
  piVar2 = data_0023B4F0;
  uVar1 = data_005D4FDC;
  uVar11 = data_005DAD0C;
  uVar4 = data_005D52F4;
  uStack_54 = data_005DAC48;
  uStack_50 = data_005D8950;
  while (iStack_98 != 0) {
    iVar7 = sub_main_004ACA78();
    if ((*(int *)(iVar7 + 0x20) != 0) && (iVar7 = sub_main_004ACCE8(), iVar7 != 1)) {
      iVar7 = sub_main_004ACA78(auStack_a8);
      uVar13 = *(uint *)(iVar5 + 0x28);
      if (uVar13 != *(uint *)(iVar7 + 0x58) >> 0x16) {
        uStack_d4 = *(uint *)(iVar7 + 0x58) >> 0x16;
        iStack_dc = data_006699D4;
        iVar7 = sub_main_00171F48();
        if (iVar7 == 0) {
          piVar12 = (int *)(iStack_dc + 0xc);
        }
        else {
          piVar12 = (int *)(*(int *)(iStack_dc + 8) + iVar7 * 4);
        }
        if (uStack_d4 < *(uint *)*piVar12) {
          piVar12 = *(int **)(((uint *)*piVar12)[1] + uStack_d4 * 4);
        }
        else {
          piVar12 = (int *)0x0;
        }
        iVar7 = (**(code **)(*piVar12 + 0x40))(piVar12,uVar13);
        if (iVar7 == 0) {
          piVar12 = piStack_9c;
          if (iStack_98 == 0) {
            sub_main_001788F4(data_005D6A34,uVar4,0xa0000007,0);
            piVar12 = (int *)0x0;
          }
          iVar7 = sub_main_004ACBD8(piVar12);
          if ((iVar7 == 0) && (iVar7 = (**(code **)(*piVar12 + 0x10))(piVar12), iVar7 == 0)) {
            piVar12 = piStack_9c;
            if (iStack_98 == 0) {
              sub_main_001788F4(data_005D6A34,uVar4,0xa0000007,0);
              piVar12 = (int *)0x0;
            }
            uVar10 = sub_main_00171F48();
            iVar8 = sub_main_001712AC(data_0023B4CC,3,uVar10);
            iVar7 = 0;
            if (iVar8 != 0) {
              iVar7 = *(int *)(iVar8 + 0xc);
            }
            if (iVar8 != 0 && iVar7 != 0) {
              iVar7 = *(int *)(iVar7 + 0xc);
            }
            else {
              iVar7 = 0;
            }
            sub_main_001736A0(&piStack_e0,iVar7 + 0x58);
            sub_main_00244924(piVar12);
            piStack_e0 = piVar2;
            sub_main_0017363C(&piStack_e0);
          }
          else {
            iVar7 = sub_main_004ACA78(auStack_a8);
            piStack_e0 = data_00599CF4;
            iVar8 = sub_main_00171F48();
            if (iVar8 == 0) {
              piVar12 = piStack_e0 + 3;
            }
            else {
              piVar12 = (int *)(piStack_e0[2] + iVar8 * 4);
            }
            iVar8 = *piVar12;
            uVar14 = sub_main_004ACA78(auStack_a8);
            if ((*(ushort *)(iVar7 + 0x30) & 1) != 0) {
              uStack_40 = *(byte *)((int)uVar14 + 0x2c) + 1 & 0xff |
                          (uint)((ulonglong)uVar14 >> 0x20) & 0xffffff00;
              piStack_3c = data_00599CF4;
              puStack_64 = (undefined1 *)&piStack_e0;
              iVar9 = sub_main_00171F48();
              if (iVar9 == 0) {
                piVar12 = piStack_3c + 3;
              }
              else {
                piVar12 = (int *)(piStack_3c[2] + iVar9 * 4);
              }
              aiStack_38[0] = *piVar12;
              puVar6 = (undefined4 *)sub_main_00206148(puStack_64,aiStack_38,iVar7);
              *(int * *)puVar6 = piVar3;
              aiStack_4c[0] = iVar8;
              puVar6 = (undefined4 *)sub_main_002A1348(puVar6 + 8,aiStack_4c);
              *puVar6 = uVar1;
              puVar6[4] = uVar11;
              *(char *)(puVar6 + 5) = (char)uStack_40;
              sub_main_00244264(iVar7,&piStack_e0);
              piStack_e0 = piVar3;
              iVar7 = _ZN22Unk_main_Base_002A146CD1Ev(auStack_c0);
              *(undefined4 *)(iVar7 + -0x20) = uStack_54;
              iVar7 = _ZN22Unk_main_Base_002A146CD1Ev(iVar7 + -0x10);
              *(undefined4 *)(iVar7 + -0x10) = uStack_50;
            }
          }
        }
      }
    }
    sub_main_00238F30(auStack_a8,0);
  }
  sub_main_0053AF70(auStack_a8);
  sub_main_0053B058(&piStack_e0);
  while (iStack_d0 != 0) {
    sub_main_004ACA78();
    iVar5 = sub_main_004B14CC();
    if (((iVar5 != 1) && (iVar5 = sub_main_004ACA78(&piStack_e0), *(int *)(iVar5 + 0x20) != 0)) &&
       (iVar5 = sub_main_004ACCE8(), iVar5 != 1)) {
      uVar13 = uStack_d4;
      if (iStack_d0 == 0) {
        sub_main_001788F4(data_005D6A34,uVar4,0xa0000007,0);
        uVar13 = 0;
      }
      uVar11 = sub_main_00171F48();
      iVar7 = sub_main_001712AC(data_0023B4CC,3,uVar11);
      iVar5 = 0;
      if (iVar7 != 0) {
        iVar5 = *(int *)(iVar7 + 0xc);
      }
      if (iVar7 != 0 && iVar5 != 0) {
        iVar5 = *(int *)(iVar5 + 0xc);
      }
      else {
        iVar5 = 0;
      }
      sub_main_001736A0(&piStack_9c,iVar5 + 0x58);
      sub_main_00244924(uVar13);
      piStack_9c = piVar2;
      sub_main_0017363C(&piStack_9c);
    }
    sub_main_00238F30(&piStack_e0,0);
  }
  sub_main_0053B0D0(&piStack_e0);
  return;
}

