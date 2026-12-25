//! 0x0022D85C sub_main_0022D85C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001712AC(int param_1,uint param_2,uint param_3);
extern "C" undefined4 sub_main_00171F48(void);
extern "C" int sub_main_001739EC(int, undefined4 *, int);
extern "C" undefined4 * sub_main_00179774(undefined4 *param_1,undefined1 param_2,undefined1 *param_3);
extern "C" undefined4 *sub_main_0018490C(u32 size);
extern "C" void sub_main_00203AA0(int *param_1);
extern "C" undefined4 *sub_main_00230EF4(int param_1, int *param_2, int *, char *);
extern "C" undefined4 *sub_main_0026BDA4(uint param_1,uint param_2);
extern "C" void sub_main_00277224(int param_1, int *, undefined1 param_3);
extern "C" undefined4 sub_main_0027732C(void);
extern "C" void sub_main_002A5BB8(int *, int param_2);
extern int data_0022D9A4[];
extern u32 data_0022D9A8[];
extern int data_0022D9AC;
extern undefined4 data_0022D9B0;
extern int data_0022D9B4;
extern "C" void sub_main_0022D85C(undefined4 param_1,int *param_2,int param_3,undefined4 param_4, undefined4 param_5,uint param_6)
{
  undefined4 *iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  char acStack_38 [12];
  undefined1 auStack_2c [4];
  int iStack_28;
  int iStack_24;
  
  sub_main_00203AA0(&iStack_28);
  param_2[0xb] = param_3;
  param_2[8] = iStack_28;
  param_2[9] = iStack_24;
  sub_main_002A5BB8(param_2,param_4);
  uVar5 = 0;
  if (((int)*data_0022D9A4 & ~param_6) == 0) {
    iVar1 = sub_main_0018490C(0x48);
    puVar2 = (undefined4 *)0x0;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)sub_main_00179774(iVar1,1,auStack_2c);
      uVar3 = data_0022D9B0;
      *(undefined1 *)(puVar2 + 0xe) = 1;
      *puVar2 = uVar3;
      ((int * *)puVar2)[0x10] = param_2;
      puVar2[0xf] = param_1;
    }
    uVar3 = sub_main_00171F48();
    iVar4 = sub_main_001712AC(data_0022D9B4,3,uVar3);
    iVar1 = 0;
    if (iVar4 != 0) {
      iVar1 = *(undefined4 * *)(iVar4 + 0xc);
    }
    if (iVar4 != 0 && iVar1 != 0) {
      uVar5 = *(undefined4 *)(iVar1 + 0xc);
    }
    sub_main_001739EC(uVar5,puVar2,param_5);
    return;
  }
  iVar1 = sub_main_0026BDA4(data_0022D9AC,*data_0022D9A8);
  if (iVar1 == 0) {
    uVar5 = sub_main_0027732C();
    sub_main_00277224(uVar5,param_2,0);
    return;
  }
  acStack_38[0] = '\0';
  iVar1 = sub_main_00230EF4(param_1,0,param_2,acStack_38);
  if (((iVar1 == 0) && (acStack_38[0] == '\0')) && (param_2 != (int *)0x0)) {
    (**(code **)(*param_2 + 4))(param_2);
  }
  return;
}

