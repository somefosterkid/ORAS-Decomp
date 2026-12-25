//! 0x0017E7D8 sub_main_0017E7D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined2 *sub_main_001003E8(const char* s);
extern "C" undefined2 *sub_main_0010046E(ushort *param_1,ushort *param_2);
extern "C" undefined2 * sub_main_0010048A(undefined2 *, int param_2);
extern "C" undefined2 *sub_main_001846C4(u8 *, undefined2 *param_2, int param_3);
extern "C" void sub_main_0018837C(undefined4 *param_1, u8 *, int *, uint param_4);
extern "C" void sub_main_00188A88(undefined4 *param_1, u8 *, int *param_3, int *param_4);
extern "C" void sub_main_00189228(undefined4 *param_1, u8 *, int *param_3, int *param_4);
extern int data_0059D164;
extern int data_0059D174;
extern int data_002F0226;
extern "C" void sub_main_0017E7D8(u8 *param_1)
{
  undefined2 *iVar1;
  undefined2 *iVar2;
  undefined2 *puVar3;
  char cVar4;
  int iStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [120];
  int aiStack_28 [4];
  
  *(undefined1 *)(param_1 + 100) = 1;
  iVar1 = *(undefined2 * *)(param_1 + 4);
  cVar4 = '\x02';
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined1 *)(iVar1 + 5) = 2;
  iStack_a4 = *(int *)(param_1 + 0x1c);
  iStack_a8 = *(int *)(iStack_a4 + 8);
  sub_main_00189228((undefined4 *)auStack_a0,param_1 + 0xc,&iStack_a8,&iStack_a4);
  iStack_a4 = *(int *)(param_1 + 0x38);
  iStack_a8 = *(int *)(iStack_a4 + 8);
  sub_main_00188A88((undefined4 *)auStack_a0,param_1 + 0x28,&iStack_a8,&iStack_a4);
  iStack_a8 = *(int *)(param_1 + 0x54);
  iStack_a4 = *(int *)(iStack_a8 + 8);
  sub_main_00188A88((undefined4 *)auStack_a0,param_1 + 0x44,&iStack_a4,&iStack_a8);
  sub_main_0018837C((undefined4 *)aiStack_28,param_1,&iStack_a8,0x40);
  if (-1 < aiStack_28[0]) {
    iVar1 = sub_main_0010046E((ushort *)(&iStack_a8),(ushort *)(data_0059D164));
    if (iVar1 == 0) {
      cVar4 = '\x01';
      goto LAB_0017e95c;
    }
    iVar1 = sub_main_0010046E((ushort *)(&iStack_a8),(ushort *)(data_0059D174));
    if (iVar1 == 0) goto LAB_0017e95c;
    iVar1 = sub_main_0010046E((ushort *)(&iStack_a8),(ushort *)(data_002F0226));
    if (iVar1 == 0) {
      cVar4 = '\x03';
      goto LAB_0017e95c;
    }
  }
  cVar4 = '\0';
LAB_0017e95c:
  *(char *)(param_1 + 8) = cVar4;
  if (cVar4 == '\0') {
    return;
  }
  iVar1 = sub_main_0010048A(*(undefined2 **)(param_1 + 0x60),(int)( 0x0));
  iVar2 = sub_main_001003E8((const char *)( 0x0));
  iVar1 = iVar1 + ((int)iVar2) * 2;
  puVar3 = (undefined2 *)sub_main_0010048A(iVar1,(int)( 0x23));
  if (puVar3 == (undefined2 *)0x0) {
    iVar1 = sub_main_001846C4(param_1,iVar1,0);
  }
  else {
    iVar2 = sub_main_0010048A(puVar3 + 1,(int)( 0x23));
    if (iVar2 != 0) {
      return;
    }
    *puVar3 = 0;
    iVar1 = sub_main_001846C4(param_1,iVar1,0);
    *puVar3 = 0x23;
    if (iVar1 == 0) {
      return;
    }
    iVar1 = sub_main_001846C4(param_1,puVar3 + 1,1);
  }
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x66) = 1;
    *(undefined1 *)(param_1 + 0x65) = 1;
  }
  return;
}

