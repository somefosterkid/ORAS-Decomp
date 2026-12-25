//@flags: fpreg
//! 0x0025CF30 sub_main_0025CF30
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" void sub_main_00163BAC(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 * sub_main_001792E0(...);
extern "C" int sub_main_00179A00(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 sub_main_00241230(...);
extern "C" ushort sub_main_0024127C(...);
extern "C" int sub_main_002447D0(...);
extern "C" void sub_main_00244C2C(...);
extern "C" void sub_main_0024FB14(...);
extern "C" int sub_main_0025C9D8(...);
extern "C" int * sub_main_0025DF34(...);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" int sub_main_002A6A20(void);
extern "C" int sub_main_002A8FB4(void);
extern "C" void sub_main_002A9DB0(...);
extern "C" int sub_main_004ACC60(int param_1);
extern "C" int sub_main_0056CD10(...);
extern undefined4 data_0025D27C;
extern u8 data_0025D2C0[];
extern undefined4 data_0025D2C4[];
extern undefined4 data_0025D2C8;
extern int data_0025D2CC;
extern int data_0025D2D0;
extern int data_0025D6B8;
extern undefined4 data_0025D6BC;
extern u32 data_0025D6DC[];
extern undefined4 data_0025D6E0;
extern undefined4 data_0025D6E4[];
extern int data_0025D6E8;
extern "C" void sub_main_0025CF30(u8 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  int aiStack_50 [2];
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *puStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [4];
  
  uVar1 = data_0025D27C;
  if (*(int *)(param_1 + 0x6c) == 6) {
    piVar5 = (int *)sub_main_0025DF34(param_1,6);
    iVar2 = sub_main_0025C9D8(param_1,piVar5,0,uVar1);
    if (iVar2 != 0) {
      sub_main_00163BAC(&iStack_58);
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
      *(int *)(param_1 + 0x40) = iStack_58;
      *(int *)(param_1 + 0x44) = iStack_54;
    }
  }
  else {
    sub_main_00163BAC(&iStack_58);
    if (*(int *)(param_1 + 0x7c) == 0) {
      *(int *)(param_1 + 0x7c) = iStack_58 - *(int *)(param_1 + 0x40);
    }
    if (*(int *)(param_1 + 0x6c) != 7) {
      sub_main_00163BAC(&iStack_58);
      if (*(int *)(param_1 + 0x80) == 0) {
        *(int *)(param_1 + 0x80) = iStack_58 - *(int *)(param_1 + 0x40);
      }
      if (*(int *)(param_1 + 0x6c) == 8) {
        iVar2 = sub_main_002A8FB4();
        if (iVar2 != 1) {
          sub_main_00163BAC(&uStack_60);
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
          *(undefined4 *)(param_1 + 0x40) = uStack_60;
          *(undefined4 *)(param_1 + 0x44) = uStack_5c;
          return;
        }
        uStack_5c = *(undefined4 *)(data_0025D2C0 + 4);
        puVar4 = (undefined4 *)sub_main_002A1348(&iStack_58,&uStack_5c);
        *(undefined4 * *)puVar4 = data_0025D2C4;
        iVar3 = sub_main_0056CD10(&iStack_58);
        uVar1 = data_0025D2C8;
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = iStack_54;
        }
        if (*(char *)(iVar2 + 0x87) != '\x03') {
          iVar3 = sub_main_0056CD10(&iStack_58);
          iVar2 = 0;
          if (iVar3 != 0) {
            iVar2 = iStack_54;
          }
          iVar2 = sub_main_004ACC60(iVar2);
          if (iVar2 == 0) {
            iVar3 = sub_main_0056CD10(&iStack_58);
            iVar2 = iStack_54;
            if (iVar3 == 0) {
              iVar2 = 0;
            }
            sub_main_00244C2C(&piStack_44,iVar2,0);
            piStack_48 = piStack_44;
            iVar3 = sub_main_0056CD10(&iStack_58);
            iVar2 = 0;
            if (iVar3 != 0) {
              iVar2 = iStack_54;
            }
            iVar2 = sub_main_002447D0(iVar2,&piStack_48);
            if (iVar2 == 0) {
              uVar7 = sub_main_00171F48();
              iVar2 = sub_main_001712AC(data_0025D2CC,4,uVar7);
              iVar2 = *(int *)(iVar2 + 0x28);
              sub_main_001736A0(auStack_2c,iVar2 + 4);
              if (*(int **)(iVar2 + 0x4c) != (int *)0x0) {
                iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 8))(*(int **)(iVar2 + 0x4c));
                if (!(iVar3 == 0)) {
                  sub_main_00179A00(iVar2 + 0x8c);
                }
                else {
                  sub_main_00179A00(iVar2 + 0x8c,data_0025D2D0);
                }
                (**(code **)(**(int **)(iVar2 + 0x4c) + 0x1c))(*(int **)(iVar2 + 0x4c),iVar2 + 0x88)
                ;
              }
              auStack_2c[0] = uVar1;
              sub_main_0017363C(auStack_2c);
              sub_main_00163BAC(&uStack_60);
              *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
              *(undefined4 *)(param_1 + 0x40) = uStack_60;
              *(undefined4 *)(param_1 + 0x44) = uStack_5c;
              _ZN22Unk_main_Base_002A146CD1Ev(&iStack_58);
              return;
            }
          }
          _ZN22Unk_main_Base_002A146CD1Ev(&iStack_58);
          return;
        }
        uVar7 = sub_main_00171F48();
        iVar2 = sub_main_001712AC(data_0025D2CC,4,uVar7);
        iVar2 = *(int *)(iVar2 + 0x28);
        sub_main_001736A0(&uStack_30,iVar2 + 4);
        if (*(int **)(iVar2 + 0x4c) != (int *)0x0) {
          iVar3 = (**(code **)(**(int **)(iVar2 + 0x4c) + 8))(*(int **)(iVar2 + 0x4c));
          if (iVar3 == 0) {
            sub_main_00179A00(iVar2 + 0x8c,data_0025D2D0);
          }
          else {
            sub_main_00179A00(iVar2 + 0x8c);
          }
          (**(code **)(**(int **)(iVar2 + 0x4c) + 0x1c))(*(int **)(iVar2 + 0x4c),iVar2 + 0x88);
        }
        uStack_30 = uVar1;
        sub_main_0017363C(&uStack_30);
        sub_main_00163BAC(&uStack_60);
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
        *(undefined4 *)(param_1 + 0x40) = uStack_60;
        *(undefined4 *)(param_1 + 0x44) = uStack_5c;
        _ZN22Unk_main_Base_002A146CD1Ev(&iStack_58);
        return;
      }
      sub_main_00163BAC(&iStack_58);
      if (*(int *)(param_1 + 0x84) == 0) {
        *(int *)(param_1 + 0x84) = iStack_58 - *(int *)(param_1 + 0x40);
      }
      if (*(int *)(param_1 + 0x6c) == 9) {
        uVar1 = sub_main_00171F48();
        iVar2 = sub_main_001712AC(data_0025D2CC,4,uVar1);
        iVar2 = *(int *)(iVar2 + 0x1c);
        sub_main_0024127C(iVar2);
        if (*(short *)(iVar2 + 0x14) != 0x40) {
          return;
        }
        sub_main_00163BAC(&uStack_60);
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
        *(undefined4 *)(param_1 + 0x40) = uStack_60;
        *(undefined4 *)(param_1 + 0x44) = uStack_5c;
      }
      else {
        sub_main_00163BAC(&iStack_58);
        if (*(int *)(param_1 + 0x88) == 0) {
          *(int *)(param_1 + 0x88) = iStack_58 - *(int *)(param_1 + 0x40);
        }
      }
      uVar1 = data_0025D6BC;
      iVar2 = data_0025D6B8;
      if (*(int *)(param_1 + 0x6c) == 10) {
        iVar3 = sub_main_0018490C(0x10);
        puVar4 = (undefined4 *)0x0;
        if (iVar3 != 0) {
          uVar7 = *(undefined4 *)(iVar2 + 0x28);
          puVar4 = (undefined4 *)sub_main_001792E0();
          puVar4[3] = uVar7;
          *puVar4 = uVar1;
        }
        iVar2 = sub_main_0018490C(0xc);
        if (iVar2 == 0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6 = (undefined4 *)sub_main_001792E0();
          *(undefined4 * *)puVar6 = data_0025D6E4;
        }
        piVar5 = (int *)sub_main_001792E0(&iStack_54);
        iVar2 = data_0025D6E8;
        *piVar5 = data_0025D6E8;
        piVar5[3] = (int)puVar4;
        piVar5[4] = (int)puVar6;
        iVar3 = sub_main_0025C9D8(param_1,&iStack_54,0,((int *)"S"));
        if (iVar3 != 0) {
          sub_main_00163BAC(&uStack_30);
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
          *(undefined4 *)(param_1 + 0x40) = uStack_30;
          *(undefined4 *)(param_1 + 0x44) = auStack_2c[0];
        }
        piVar5 = &iStack_54;
        iStack_54 = iVar2;
        if (piStack_48 != (int *)0x0) {
          (**(code **)(*piStack_48 + 4))(piStack_48);
          piStack_48 = (int *)0x0;
        }
        if (piStack_44 != (int *)0x0) {
          (**(code **)(*piStack_44 + 4))(piStack_44);
          piStack_44 = (int *)0x0;
        }
      }
      else {
        sub_main_00163BAC(&iStack_58);
        if (*(int *)(param_1 + 0x8c) == 0) {
          *(int *)(param_1 + 0x8c) = iStack_58 - *(int *)(param_1 + 0x40);
        }
        if (*(int *)(param_1 + 0x6c) != 0xb) {
          sub_main_00163BAC(&iStack_58);
          if (*(int *)(param_1 + 0x90) == 0) {
            *(int *)(param_1 + 0x90) = iStack_58 - *(int *)(param_1 + 0x40);
          }
          if (*(int *)(param_1 + 0x6c) != 0xc) {
            sub_main_00163BAC(&iStack_58);
            if (*(int *)(param_1 + 0x94) == 0) {
              *(int *)(param_1 + 0x94) = iStack_58 - *(int *)(param_1 + 0x40);
            }
            uVar1 = sub_main_00171F48();
            iVar2 = sub_main_001712AC(data_0025D2CC,4,uVar1);
            sub_main_00241230(*(undefined4 *)(iVar2 + 0x40),0x40,0);
            iVar2 = sub_main_002A6A20();
            if (iVar2 != 0) {
              sub_main_002A6A20();
              sub_main_002A9DB0();
            }
            uStack_3c = *data_0025D6DC;
            uStack_38 = data_0025D6DC[1];
            puStack_34 = ((int *)"");
            uStack_40 = data_0025D6E0;
            sub_main_00178FC0(param_1,&uStack_40);
            return;
          }
          piVar5 = (int *)sub_main_0025DF34(param_1,0xc);
          iVar2 = sub_main_0025C9D8(param_1,piVar5,1,((int *)"A"));
          if (iVar2 != 0) {
            sub_main_00163BAC(&iStack_58);
            *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
            *(int *)(param_1 + 0x40) = iStack_58;
            *(int *)(param_1 + 0x44) = iStack_54;
          }
          goto joined_r0x0025cecc;
        }
        uVar7 = *(undefined4 *)(iVar2 + 0x24);
        puVar4 = (undefined4 *)sub_main_001792E0(aiStack_50);
        puVar4[3] = uVar7;
        *puVar4 = uVar1;
        iVar2 = sub_main_0025C9D8(param_1,aiStack_50,1,((int *)"S"));
        if (iVar2 != 0) {
          sub_main_00163BAC(&uStack_60);
          *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
          *(undefined4 *)(param_1 + 0x40) = uStack_60;
          *(undefined4 *)(param_1 + 0x44) = uStack_5c;
        }
        piVar5 = aiStack_50;
      }
      sub_main_0024FB14(piVar5);
      return;
    }
    piVar5 = (int *)sub_main_0025DF34(param_1,7);
    iVar2 = sub_main_0025C9D8(param_1,piVar5,1,((int *)"W"));
    if (iVar2 != 0) {
      sub_main_00163BAC(&iStack_58);
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
      *(int *)(param_1 + 0x40) = iStack_58;
      *(int *)(param_1 + 0x44) = iStack_54;
    }
  }
joined_r0x0025cecc:
  if (piVar5 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar5 + 4))(piVar5);
  return;
}

