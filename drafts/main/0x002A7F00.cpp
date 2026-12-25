//! 0x002A7F00 sub_main_002A7F00
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN22Unk_main_Base_002A146CD1Ev(...);
extern "C" undefined4 sub_main_0015EC24(uint param_1,uint param_2);
extern "C" int sub_main_00160F8C(...);
extern "C" int sub_main_00170D2C(...);
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" int sub_main_00171F48(void);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(undefined4 *param_1,int param_2);
extern "C" int sub_main_001739EC(int, int, int);
extern "C" void sub_main_00178584(...);
extern "C" void sub_main_0017874C(undefined4 *param_1);
extern "C" void sub_main_001788F4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" int sub_main_0018490C(u32 size);
extern "C" int sub_main_00205CC0(...);
extern "C" int sub_main_00205E28(undefined4 *);
extern "C" undefined4 sub_main_0021AB3C(...);
extern "C" undefined4 sub_main_0021ABAC(...);
extern "C" undefined4 sub_main_0022C428(...);
extern "C" int sub_main_0022E3C8(int param_1);
extern "C" int sub_main_0022E4B4(int param_1);
extern "C" int sub_main_00268364(undefined4 param_1,undefined4 param_2,undefined4 param_3);
extern "C" int sub_main_00268D90(int param_1);
extern "C" int *sub_main_0026D184(void);
extern "C" int sub_main_0027D3F0(int param_1,uint param_2);
extern "C" undefined4 * sub_main_002A1348(...);
extern "C" void sub_main_002A658C(int param_1);
extern "C" int sub_main_004AACE8(int *);
extern "C" void sub_main_004ABF50(...);
extern u8 data_0059A970[];
extern u8 data_005DAC48[];
extern u32 *data_00612598;
extern u8 data_0066997C[];
extern undefined4 data_0066ADC8;
extern int data_0066AB78;
extern int data_0060EF28;
extern "C" undefined4 sub_main_002A7F00(u8 *param_1,u8 *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3; int *iVar3_p;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  bool bVar10;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [4];
  int iStack_b4;
  char cStack_b0;
  undefined4 auStack_a4 [7];
  int iStack_88;
  undefined4 auStack_60 [3];
  undefined1 auStack_54 [36];
  undefined4 uStack_30;
  undefined1 auStack_2c [12];
  int iStack_20;
  
  iVar3 = ((int)&data_0066ADC8);
  iVar2 = sub_main_00171F48();
  if (iVar2 == 0) {
    iVar3 = iVar3 + 0x10;
  }
  else {
    iVar3 = *(int *)(iVar3 + 8) + iVar2 * 0xd8;
  }
  iVar2 = 0;
  *(undefined1 *)(iVar3 + 0x9f) = 0;
  iVar3_p = sub_main_0026D184();
  if (iVar3_p != 0) {
    piVar4 = (int *)sub_main_0026D184();
    iVar3 = (**(code **)(*piVar4 + 0x2c))(piVar4);
    if (iVar3 == 0) {
      return 0;
    }
    uVar5 = sub_main_00171F48();
    iVar3 = sub_main_001712AC(((int)&data_0066AB78),1,uVar5);
    if (iVar3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined4 *)(iVar3 + 0xc);
    }
    sub_main_002A658C(uVar5);
  }
  uVar5 = sub_main_00171F48();
  iVar6 = sub_main_001712AC(((int)&data_0066AB78),1,uVar5);
  iVar3 = 0;
  if (iVar6 != 0) {
    iVar3 = *(int *)(iVar6 + 0xc);
  }
  if (iVar6 != 0 && iVar3 != 0) {
    uVar5 = *(undefined4 *)(iVar3 + 0xa0);
  }
  else {
    uVar5 = 0;
  }
  sub_main_004ABF50(auStack_54,uVar5);
  uStack_30 = sub_main_0021AB3C(auStack_54);
  uVar5 = sub_main_0021ABAC(&uStack_30);
  uVar7 = sub_main_00171F48();
  iVar3 = sub_main_001712AC(((int)&data_0066AB78),4,uVar7);
  *(undefined4 *)(*(int *)(iVar3 + 0x30) + 0x38) = uVar5;
  sub_main_00160F8C(auStack_54);
  uVar5 = sub_main_00171F48();
  iVar6 = sub_main_001712AC(((int)&data_0066AB78),1,uVar5);
  if (iVar6 != 0) {
    iVar3 = *(int *)(iVar6 + 0xc);
  } else {
    iVar3 = 0;
  }
  if (iVar6 != 0 && iVar3 != 0) {
    iVar3 = *(int *)(iVar3 + 0xa0);
  }
  else {
    iVar3 = 0;
  }
  iVar6 = sub_main_0027D3F0(iVar3 + 0xa4,10);
  iVar3 = ((int)&data_0060EF28);
  cVar1 = '\0';
  if (iVar6 != 0) {
    cVar1 = *(char *)(((int)&data_0060EF28) + 10);
  }
  if ((iVar6 == 0 || cVar1 == '\x01') ||
     (iVar6 = sub_main_00268364(0, 0, 0), *(char *)(iVar6 + 0x11) != '\0')) {
    iVar6 = sub_main_00268364(0, 0, 0);
    if (*(char *)(iVar6 + 0x11) != '\0') {
      uVar5 = sub_main_00171F48();
      iVar6 = sub_main_001712AC(((int)&data_0066AB78),1,uVar5);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar6 + 0xc);
      }
      if (*(int *)(iVar6 + 0x328) == 0) {
        return 0;
      }
    }
    uVar5 = sub_main_00171F48();
    iVar6 = sub_main_001712AC(((int)&data_0066AB78),3,uVar5);
    uVar5 = ((undefined4)0xE0010012);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0xc);
    }
    if (*(char *)(iVar6 + 0x30) == '\0') {
      if (*(int *)(param_2 + 0x14) == 0) {
        sub_main_001788F4(((int)data_0059A970),((int)0x438),((undefined4)0xE0010012),0);
      }
      else if (param_1 == 0) {
        sub_main_0017874C(&uStack_c0);
        iVar3 = sub_main_002A7F00((u8 *)(&uStack_c0),param_2);
        if (iVar3 != 0) {
          sub_main_00205CC0(&uStack_c0,((int)0x1D4C0));
          iVar6 = ((int)0x8006000D);
          iVar2 = ((int)0x8006000C);
          iVar3 = ((int)0x8006000B);
          if (cStack_b0 == '\x02') {
            sub_main_00205E28(&uStack_c0);
            return 1;
          }
          if (iStack_88 == ((int)0x8006000B)) {
            sub_main_001788F4(((int)data_0059A970),((int)0x462),uVar5,0);
            iStack_20 = iVar3;
            sub_main_00173464(auStack_2c,&iStack_20);
          }
          else if (iStack_88 == ((int)0x8006000C)) {
            sub_main_001788F4(((int)data_0059A970),((int)0x467),((int)0xE0010011),0);
            iStack_20 = iVar2;
            sub_main_00173464(auStack_2c,&iStack_20);
          }
          else if (iStack_88 == ((int)0x8006000D)) {
            sub_main_001788F4(((int)data_0059A970),((int)0x46C),((int)0xE0010011),0);
            iStack_20 = iVar6;
            sub_main_00173464(auStack_2c,&iStack_20);
          }
        }
        sub_main_00205E28(&uStack_c0);
      }
      else {
        sub_main_00268364(0, 0, 0);
        iVar6 = sub_main_00268D90(0);
        if (iVar6 == 0) {
          if ((uint)(*(int *)(iVar3 + 0x50) * *(int *)(iVar3 + 0x4c)) < *data_00612598 + 5000U) {
            uVar5 = sub_main_0015EC24(*data_00612598 + 10000, 0);
            *(undefined4 *)(iVar3 + 0x50) = uVar5;
          }
          iVar3 = 0;
          for (piVar4 = (int *)**(int **)(param_2 + 0x10); piVar4 != (int *)*(int *)(param_2 + 0x10)
              ; piVar4 = (int *)*piVar4) {
            iVar6 = sub_main_004AACE8(piVar4 + 2);
            if (iVar6 != 0) {
              if ((iVar3 != 0) && (iVar6 = sub_main_004AACE8(piVar4 + 2), iVar6 != iVar3)) {
                sub_main_001788F4(((int)data_0059A970),((int)0x496),((int)0xE0000016),0);
                return 0;
              }
              iVar3 = sub_main_004AACE8(piVar4 + 2);
            }
          }
          uVar5 = sub_main_00171F48();
          iVar3 = sub_main_001712AC(((int)&data_0066AB78),3,uVar5);
          if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) != 0)) {
            iVar2 = *(int *)(*(int *)(iVar3 + 0xc) + 0xc);
          }
          sub_main_001736A0(auStack_60,iVar2 + 0x58);
          iVar2 = sub_main_00170D2C(param_1);
          iVar3 = ((int)data_0066997C);
          uVar5 = ((undefined4)data_005DAC48);
          if (iVar2 != 0) {
            iVar2 = sub_main_00171F48();
            uVar7 = data_0066ADC8;
            if (iVar2 == 0) {
              piVar4 = (int *)(iVar3 + 0xc);
            }
            else {
              piVar4 = (int *)(*(int *)(iVar3 + 8) + iVar2 * 4);
            }
            iVar3 = *piVar4;
            while (iVar3 != 0) {
              if (iVar3 == 0) {
                puVar8 = (undefined4 *)0x0;
              }
              else {
                puVar8 = (undefined4 *)(iVar3 + 4);
              }
              uStack_c0 = *puVar8;
              sub_main_002A1348(auStack_b8,&uStack_c0);
              if (iStack_b4 != 0) {
                _ZN22Unk_main_Base_002A146CD1Ev(auStack_b8);
                sub_main_001788F4(((int)data_0059A970),data_0060EF28,data_0066AB78,0);
                goto LAB_002a833c;
              }
              iVar2 = sub_main_00171F48();
              if (iVar2 == 0) {
                piVar4 = (int *)(iVar3 + 0x34);
              }
              else {
                piVar4 = (int *)(*(int *)(iVar3 + 0x30) + iVar2 * 4);
              }
              iVar3 = *piVar4;
              _ZN22Unk_main_Base_002A146CD1Ev(auStack_b8);
            }
            uVar9 = sub_main_00171F48();
            iVar3 = sub_main_001712AC(((int)&data_0066AB78),4,uVar9);
            iVar3 = *(int *)(iVar3 + 0x24);
            cVar1 = *(char *)(iVar3 + 10);
            bVar10 = cVar1 != '\0';
            if (!bVar10) {
              cVar1 = *(char *)(iVar3 + 9);
            }
            if (((bVar10 || cVar1 != '\0') || (iVar2 = sub_main_0022E4B4(iVar3), iVar2 != 0)) ||
               (iVar3 = sub_main_0022E3C8(iVar3), iVar3 != 0)) {
              iVar3 = sub_main_0018490C(0x130);
              uVar7 = 0;
              if (iVar3 != 0) {
                uVar7 = sub_main_00171F48();
                iVar6 = sub_main_001712AC(((int)&data_0066AB78),1,uVar7);
                iVar2 = 0;
                if (iVar6 != 0) {
                  iVar2 = *(int *)(iVar6 + 0xc);
                }
                if (iVar6 != 0 && iVar2 != 0) {
                  iVar2 = *(int *)(iVar2 + 0xa0);
                }
                else {
                  iVar2 = 0;
                }
                uStack_c0 = sub_main_0027D3F0(iVar2 + 0xa4,10);
                uVar7 = sub_main_0022C428(iVar3,param_2,*(undefined4 *)(param_1 + 0x44),0);
              }
              uVar9 = sub_main_00171F48();
              iVar2 = sub_main_001712AC(((int)&data_0066AB78),3,uVar9);
              iVar3 = 0;
              if (iVar2 != 0) {
                iVar3 = *(int *)(iVar2 + 0xc);
              }
              if (iVar2 != 0 && iVar3 != 0) {
                uVar9 = *(undefined4 *)(iVar3 + 0xc);
              }
              else {
                uVar9 = 0;
              }
              sub_main_001739EC(uVar9,uVar7,0);
              auStack_60[0] = uVar5;
              sub_main_0017363C(auStack_60);
              return 1;
            }
LAB_002a833c:
            auStack_a4[0] = uVar7;
            puVar8 = (undefined4 *)sub_main_00173464(&iStack_b4,auStack_a4);
            uStack_bc = 0;
            uStack_c0 = puVar8[2];
            sub_main_00178584(param_1,3,*puVar8,puVar8[1]);
          }
          auStack_60[0] = uVar5;
          sub_main_0017363C(auStack_60);
        }
      }
    }
  }
  return 0;
}

