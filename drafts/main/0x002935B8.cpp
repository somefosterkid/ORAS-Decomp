//! 0x002935B8 sub_main_002935B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00163BB8(...);
extern "C" undefined4 * sub_main_00163CD0(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_00179A88(...);
extern "C" void sub_main_00179A9C(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 sub_main_002176C0(...);
extern "C" undefined4 sub_main_00217760(...);
extern "C" void sub_main_002178E4(...);
extern "C" undefined4 * sub_main_00217954(...);
extern "C" undefined4 sub_main_002179A0(...);
extern "C" undefined4 sub_main_00217A20(...);
extern "C" void sub_main_00242554(...);
extern "C" void sub_main_0024DEBC(...);
extern "C" void sub_main_0024DFAC(...);
extern "C" int sub_main_0026732C(...);
extern "C" void sub_main_00278180(...);
extern "C" void sub_main_002781DC(...);
extern "C" void sub_main_00293198(...);
extern "C" void sub_main_002AEF3C(...);
extern "C" int sub_main_002B2DB4(...);
extern char data_00293834[];
extern int data_00293838;
extern int data_005DAC48;
extern int data_005AC46C;
extern int data_00500228;
extern int data_006F0072;
extern int data_006F0074;
extern int data_006F0063;
extern "C" void sub_main_002935B8(int *param_1,u8 *param_2,int *param_3,u8 *param_4)
{
  u8 *param_2_c = param_2;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcStack_288;
  int *piStack_284;
  undefined4 uStack_280;
  undefined2 auStack_27c [2];
  undefined1 auStack_278 [64];
  char acStack_238 [4];
  undefined1 auStack_234 [464];
  char acStack_64 [4];
  undefined1 auStack_60 [4];
  char cStack_5c;
  
  sub_main_00179A9C(auStack_60,param_4);
  sub_main_002AEF3C(auStack_60,acStack_64,auStack_27c);
  iVar1 = sub_main_0026732C(param_1 + 1,auStack_27c[0]);
  sub_main_00242554(iVar1 + 4,*(undefined4 *)(param_4 + 0x10));
  iVar1 = 0;
  if (acStack_64[0] == '\x01') {
    sub_main_00293198(param_2_c);
    sub_main_0024DFAC(param_1 + 0xb,param_2_c);
    sub_main_00163BB8(auStack_278);
    acStack_238[0] = '\0';
    sub_main_00278180();
    pcStack_288 = acStack_238;
    piStack_284 = param_3;
    (**(code **)(*param_1 + 0xc))(param_1,auStack_27c[0],auStack_60,auStack_278);
    sub_main_002781DC(param_3);
    if ((*(char *)(param_2_c + 0x14) == '\0') && (acStack_238[0] != '\0')) {
      iVar1 = sub_main_00179A88(auStack_278);
      pcStack_288 = (char *)0x0;
      piStack_284 = (int *)0x0;
      uStack_280 = 0;
      (**(code **)(*param_3 + 0x74))(auStack_234,param_3,iVar1,1);
      iVar2 = sub_main_0026732C(param_1 + 1,auStack_27c[0]);
      sub_main_00242554(iVar2 + 0x28,*(undefined4 *)(iVar1 + 0x10));
    }
    sub_main_00163CD0(auStack_278);
    sub_main_0024DEBC(param_1 + 0xb,param_2_c);
  }
  else {
    iVar2 = sub_main_0017F058();
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0xc);
    }
    sub_main_001736A0(&pcStack_288,iVar1 + 0x58);
    (**(code **)(*param_1 + 0x10))(param_1,auStack_27c[0],auStack_60,param_3);
    pcStack_288 = data_00293834;
    sub_main_0017363C(&pcStack_288);
  }
  if (cStack_5c != '\0') {
    sub_main_002178E4(auStack_278);
    uVar3 = sub_main_00217A20(auStack_278,data_00293838);
    uVar3 = sub_main_002179A0(uVar3,param_4);
    uVar3 = sub_main_00217A20(uVar3, 0xE8BD87F0);
    uVar3 = sub_main_002176C0(uVar3,auStack_27c[0]);
    uVar3 = sub_main_00217A20(uVar3,&data_005DAC48);
    uVar3 = sub_main_00217760(uVar3,*(undefined4 *)(param_4 + 0x10));
    uVar3 = sub_main_00217A20(uVar3,&data_005AC46C);
    sub_main_00217760(uVar3,*(int *)(param_4 + 0x14) - *(int *)(param_4 + 0x18));
    if (param_3 == (int *)0x0) {
      sub_main_00217A20(auStack_278,&data_006F0063);
    }
    else {
      uVar3 = sub_main_00217A20(auStack_278,&data_00500228);
      uVar3 = sub_main_00217760(uVar3,param_3[0x1e]);
      uVar3 = sub_main_00217A20(uVar3,&data_006F0072);
      uVar3 = sub_main_00217760(uVar3,param_3[0x1f]);
      uVar3 = sub_main_00217A20(uVar3,&data_006F0074);
      sub_main_002B2DB4(uVar3,param_3 + 2);
    }
    sub_main_00217954(auStack_278);
  }
  sub_main_00163CD0(auStack_60);
  return;
}

