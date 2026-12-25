//! 0x0011A7A4 sub_main_0011A7A4
#include "types.h"
#include "armintr.h"
extern int data_00616E14;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" sbyte sub_main_0010FF08(void);
extern "C" byte sub_main_00110094(void);
extern "C" sbyte sub_main_00110528(void);
extern "C" int sub_main_0011A774(int);
extern "C" int sub_main_0011A784(int);
extern "C" void sub_main_0011B228(int param_1);
extern "C" int sub_main_0011B8F8(int);
extern "C" int sub_main_00124BE4(void);
extern "C" void sub_main_00124D34(uint param_1,undefined4 param_2);
extern "C" byte sub_main_00126100(void);
extern "C" sbyte sub_main_00126124(void);
extern "C" int sub_main_00126134(void);
extern "C" int sub_main_0012616C(void);
extern "C" int sub_main_0012617C(void);
extern "C" int sub_main_00126278(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" byte sub_main_00126350(void);
extern "C" int sub_main_0012656C(void);
extern "C" byte sub_main_0012662C(void);
extern "C" int sub_main_00126758(void);
extern "C" uint sub_main_0012676C(void);
extern "C" int sub_main_001269DC(...);
extern "C" int sub_main_00148F8C(...);
extern "C" void sub_main_00160294(int param_1);
extern undefined4 data_005ED1F0;
extern undefined4 data_00616DE8;
extern undefined4 data_00616DEC;
extern int data_00616E18;
extern code * data_00616E20;
extern code * data_00616E24;
extern code * data_00616E28;
extern code * data_00616DF8;
extern code * data_00616E30;
extern code * data_00616E34;
extern code * data_00616E38;
extern code * data_00616E3C;
extern code * data_00616E40;
extern code * data_00616E44;
extern code * data_00616E48;
extern code * data_00616E50;
extern int data_00616E60;
extern int data_00616E64;
extern int data_00616E68;
extern int data_00616E6C;
extern int data_00616E70;
extern int data_00616E74;
extern int data_00616E78;
extern int data_00616E7C;
extern int data_00616E80;
extern int data_00616E84;
extern int data_00616E88;
extern int data_00616E90;
extern "C" undefined4 sub_main_0011A7A4(void)
{
  byte bVar1;
  sbyte sVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int aiStack_24 [2];
  
  bVar1 = sub_main_0012662C();
  sVar2 = sub_main_00126124();
  if (sVar2 != 0) {
    if (data_00616E44 != (code *)0x0) {
      (*data_00616E44)(data_00616E84);
    }
    sub_main_00126134();
  }
  bVar3 = sub_main_00110094();
  if (bVar3 != 0) {
    if (data_00616E50 == (code *)0x0) {
      return 1;
    }
    (*data_00616E50)(data_00616E90);
    return 1;
  }
  if ((bVar1 == 1) || (bVar1 == 2)) {
    sVar2 = sub_main_00110528();
    bVar1 = sub_main_0012662C();
    sub_main_00126758();
    if (((data_00616E20 == (code *)0x0) ||
        (iVar4 = (*data_00616E20)(data_00616E60,(int)sVar2,bVar1), iVar4 != 0)) &&
       ((sVar2 != 0 && (bVar3 = sub_main_00126100(), bVar3 == 0)))) {
      sub_main_0011A774(bVar1);
      bVar1 = sub_main_00126100();
      if (bVar1 != 1) {
        sub_main_00126100();
      }
    }
    return 0;
  }
  bVar1 = sub_main_00126350();
  if (bVar1 == 0) {
    iVar4 = sub_main_0012616C();
    if (iVar4 != 0) {
      if (data_00616E48 != (code *)0x0) {
        (*data_00616E48)(data_00616E88);
      }
      sub_main_0012617C();
      return 1;
    }
    piStack_3c = &iStack_30;
    uVar5 = 1;
    iStack_30 = 0;
    iVar4 = sub_main_001269DC(&uStack_2c,aiStack_24,0x5ed000,0x1000,&uStack_28);
    if (iVar4 < 0) {
      sub_main_00124D34(iVar4,0x11aa1c);
    }
    iVar4 = iStack_30;
    if (aiStack_24[0] == 2) {
      piStack_3c = (int *)0x0;
      uVar5 = data_005ED1F0;
      if (uStack_28 < 0x20) {
        uVar5 = 0;
      }
      if (data_00616E24 != (code *)0x0) {
        (*data_00616E24)(data_00616E64,uVar5,&piStack_3c);
      }
      sub_main_00126278(1,uStack_2c,0, 0);
      uStack_38 = data_00616DE8;
      uStack_34 = data_00616DEC;
      sub_main_00148F8C(uStack_2c,3,0,0,piStack_3c);
      uVar5 = 0;
    }
    else if (aiStack_24[0] == 5) {
      sub_main_00126278(1,uStack_2c,0, 0);
      if (data_00616E28 != (code *)0x0) {
        (*data_00616E28)(data_00616E68,uStack_2c,0x5ed000,uStack_28,iVar4);
      }
      uVar5 = 0;
    }
    else if (aiStack_24[0] == 8) {
      if (data_00616DF8 != (code *)0x0) {
        (*data_00616DF8)(data_00616E6C);
      }
      sub_main_0011B228(0);
      uVar5 = 0;
    }
    else if (aiStack_24[0] == 9) {
      sub_main_0011B228(1);
      if (data_00616E30 != (code *)0x0) {
        (*data_00616E30)(data_00616E70);
      }
      uVar5 = 0;
    }
    if (iStack_30 == 0) {
      return uVar5;
    }
    armintr_svc35();
    return uVar5;
  }
  bVar1 = sub_main_00126350();
  if (bVar1 != 1) {
    if (bVar1 == 2) {
      sub_main_0011A784(4);
      if (((data_00616E3C != (code *)0x0) && (bVar1 = sub_main_00110094(), bVar1 == 0)) &&
         (sVar2 = sub_main_0010FF08(), sVar2 == 0)) {
        (*data_00616E3C)(data_00616E7C);
      }
      sub_main_00160294(0);
      for (iVar4 = data_00616E18; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
        if (*(code **)(iVar4 + 8) != (code *)0x0) {
          (**(code **)(iVar4 + 8))(*(undefined4 *)(iVar4 + 0xc));
        }
      }
      _ZN2nn3nex14RecursiveMutex6UnlockEv(0x66e1e4);
      sub_main_0012676C();
      goto code_r0x0011a9a4;
    }
    if (bVar1 != 3) {
      if (((bVar1 == 4) && (data_00616E38 != (code *)0x0)) &&
         ((bVar1 = sub_main_00110094(), bVar1 == 0 && (sVar2 = sub_main_0010FF08(), sVar2 == 0)))) {
        (*data_00616E38)(data_00616E78);
      }
      goto code_r0x0011a9a4;
    }
    sub_main_00124BE4();
    if (((data_00616E40 != (code *)0x0) && (bVar1 = sub_main_00110094(), bVar1 == 0)) &&
       (sVar2 = sub_main_0010FF08(), sVar2 == 0)) {
      (*data_00616E40)(data_00616E80);
    }
    bVar1 = 5;
LAB_0011a99c:
    sub_main_0011A784(bVar1);
    goto code_r0x0011a9a4;
  }
  bVar1 = sub_main_00110094();
  iVar4 = 0;
  if (bVar1 == 0) {
    sVar2 = sub_main_0010FF08();
    if (sVar2 == 0) {
      if (data_00616E34 != (code *)0x0) {
        iVar4 = (*data_00616E34)(data_00616E74);
      }
      if ((data_00616E14 != 0) || (sVar2 = sub_main_00110528(), sVar2 == 0)) goto LAB_0011a850;
      iVar4 = 0;
    }
LAB_0011a874:
    bVar1 = 3;
  }
  else {
LAB_0011a850:
    if (iVar4 == 0) goto LAB_0011a874;
    if (iVar4 != 1) {
      if (iVar4 != 2) goto code_r0x0011a9a4;
      bVar1 = 1;
      goto LAB_0011a99c;
    }
    bVar1 = 2;
  }
  sub_main_0011A784(bVar1);
  sub_main_0011B8F8(iVar4);
code_r0x0011a9a4:
  sub_main_0012656C();
  return 0;
}

