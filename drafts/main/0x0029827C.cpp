//! 0x0029827C sub_main_0029827C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00171FCC(...);
extern "C" void sub_main_001732E4(...);
extern "C" int sub_main_001765A8(...);
extern "C" int sub_main_0017F058(...);
extern "C" undefined4 * sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" undefined4 sub_main_0018E458(...);
extern "C" void sub_main_002178E4(...);
extern "C" undefined4 * sub_main_00217954(...);
extern "C" undefined4 sub_main_00217A20(...);
extern "C" undefined4 sub_main_002B2ED4(...);
extern "C" int sub_main_002FF220(...);
extern "C" undefined4 sub_main_004AC470(...);
extern "C" void sub_main_005748FC(...);
extern int data_00597544;
extern int data_002D0219;
extern int data_00298668;
extern int data_00597B20;
extern int data_00298670;
extern "C" void sub_main_0029827C(u8 *param_1,int *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 auStack_248 [524];
  int iStack_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 4));
  if (iVar1 != 0) {
    param_2[2] = *(int *)(param_1 + 0x14);
    (**(code **)(*param_2 + 0x58))(param_2,*(undefined4 *)(param_1 + 0x18));
    iVar1 = **(int **)(param_1 + 8);
    if ((*(int **)(param_1 + 8))[1] != iVar1) {
      do {
        sub_main_001765A8(iVar1 + 4,&uStack_250);
        sub_main_001765A8(iVar1 + 0xc,&uStack_24c);
        (**(code **)(*param_2 + 0xc))(auStack_248,param_2,uStack_250,uStack_24c);
        sub_main_001732E4(uStack_250);
        sub_main_001732E4(uStack_24c);
        iVar1 = iVar1 + 0x14;
      } while (*(int *)(*(int *)(param_1 + 8) + 4) != iVar1);
    }
    iVar1 = **(int **)(param_1 + 0x10);
    iVar4 = (*(int **)(param_1 + 0x10))[1];
    if (iVar1 != iVar4) {
      (**(code **)(*param_2 + 0x54))(param_2,iVar1,iVar4 - iVar1);
    }
    iVar1 = **(int **)(param_1 + 0xc);
    if ((*(int **)(param_1 + 0xc))[1] != iVar1) {
      do {
        uVar2 = sub_main_004AC470(param_2);
        uVar2 = sub_main_0018E458(auStack_28,uVar2);
        sub_main_002178E4(&uStack_250);
        uVar3 = sub_main_00217A20(&uStack_250,&data_00597544);
        uVar2 = sub_main_002B2ED4(uVar3,uVar2);
        uVar2 = sub_main_00217A20(uVar2,data_002D0219);
        uVar2 = sub_main_00217A20(uVar2,data_00298668);
        uVar2 = sub_main_002B2ED4(uVar2,iVar1 + 4);
        uVar2 = sub_main_00217A20(uVar2,&data_00597B20);
        uVar2 = sub_main_00217A20(uVar2,data_002D0219);
        uVar2 = sub_main_00217A20(uVar2,data_002D0219);
        uVar2 = sub_main_002B2ED4(uVar2,iVar1 + 0xc);
        sub_main_00217A20(uVar2,data_002D0219);
        sub_main_00186220(auStack_30,uStack_24c);
        sub_main_001765A8(auStack_30,&iStack_3c);
        iVar4 = sub_main_002FF220(iStack_3c);
        sub_main_005748FC(param_1 + 0x2c,*(undefined4 *)(param_1 + 0x30),iStack_3c,iVar4 + iStack_3c
                         );
        sub_main_001732E4(iStack_3c);
        sub_main_0018627C(auStack_30);
        sub_main_00217954(&uStack_250);
        sub_main_0018627C(auStack_28);
        iVar1 = iVar1 + 0x14;
      } while (*(int *)(*(int *)(param_1 + 0xc) + 4) != iVar1);
    }
    uVar2 = sub_main_004AC470(param_2);
    uVar2 = sub_main_0018E458(auStack_38,uVar2);
    sub_main_002178E4(&uStack_250);
    uVar3 = sub_main_00217A20(&uStack_250,&data_00597544);
    uVar2 = sub_main_002B2ED4(uVar3,uVar2);
    uVar2 = sub_main_00217A20(uVar2,data_002D0219);
    uVar2 = sub_main_00217A20(uVar2,data_00298670);
    uVar2 = sub_main_00217A20(uVar2,data_002D0219);
    sub_main_00217A20(uVar2,data_002D0219);
    sub_main_00186220(auStack_30,uStack_24c);
    sub_main_001765A8(auStack_30,&iStack_3c);
    iVar1 = sub_main_002FF220(iStack_3c);
    sub_main_005748FC(param_1 + 0x2c,*(undefined4 *)(param_1 + 0x30),iStack_3c,iVar1 + iStack_3c);
    sub_main_001732E4(iStack_3c);
    sub_main_0018627C(auStack_30);
    sub_main_00217954(&uStack_250);
    sub_main_0018627C(auStack_38);
    uVar2 = sub_main_004AC470(param_2);
    uVar2 = sub_main_0018E458(auStack_38,uVar2);
    sub_main_002178E4(&uStack_250);
    uVar3 = sub_main_00217A20(&uStack_250,data_002D0219);
    uVar3 = sub_main_00217A20(uVar3,&data_00597544);
    uVar2 = sub_main_002B2ED4(uVar3,uVar2);
    uVar2 = sub_main_00217A20(uVar2,&data_00597544);
    sub_main_00217A20(uVar2,data_002D0219);
    sub_main_00186220(auStack_30,uStack_24c);
    sub_main_001765A8(auStack_30,&iStack_3c);
    iVar1 = sub_main_002FF220(iStack_3c);
    sub_main_005748FC(param_1 + 0x38,*(undefined4 *)(param_1 + 4),iStack_3c,iVar1 + iStack_3c);
    sub_main_001732E4(iStack_3c);
    sub_main_0018627C(auStack_30);
    sub_main_00217954(&uStack_250);
    sub_main_0018627C(auStack_38);
    (**(code **)(*param_2 + 0x18))
              (param_2,(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c)) +
                       (*(int *)(param_1 + 4) - *(int *)(param_1 + 0x38)) +
                       *(int *)(param_1 + 0x20));
  }
  return;
}

