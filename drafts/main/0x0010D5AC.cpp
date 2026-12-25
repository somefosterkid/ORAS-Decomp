//@flags: fpregO2
//! 0x0010D5AC sub_main_0010D5AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010E2AC(void);
extern "C" int sub_main_0010E2C0(void);
extern "C" int sub_main_0010E328(void);
extern "C" undefined4 sub_main_001119C8(undefined4 *, int, int, int);
extern "C" void sub_main_00111AF4(int param_1,uint param_2);
extern "C" void sub_main_00111B30(int param_1);
extern "C" void sub_main_00111B68(int param_1,uint param_2);
extern "C" undefined4 sub_main_00111B94(...);
extern "C" void sub_main_00111C0C(int, int, int);
extern "C" undefined4 sub_main_00111CA4(undefined4 *, int, int, int);
extern "C" void sub_main_00111DDC(int param_1,int param_2,undefined4 param_3,undefined4 param_4);
extern "C" int sub_main_00111E68(void);
extern "C" undefined4 sub_main_00112090(...);
extern "C" void sub_main_00116F0C(undefined4 *);
extern "C" undefined4 sub_main_00117514(void);
extern "C" undefined4 sub_main_0011CA10(int *, int);
extern "C" int *sub_main_0011CA2C(int, int, int, int);
extern "C" undefined4 * sub_main_001235A8(...);
extern "C" undefined4 sub_main_00128E4C(int *, int, int);
extern "C" int sub_main_0012A5AC(int, int);
extern "C" undefined4 sub_main_0012BB4C(...);
extern "C" undefined4 sub_main_0012BCA4(int);
extern "C" int sub_main_0013FA78(...);
extern "C" int sub_main_0014E380(void);
extern u32 *data_006173F0;
extern int data_0063106C;
extern u8 data_00595CC4[];
extern u8 data_005E0F10[];
extern "C" void sub_main_0010D5AC(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4, int *param_5,int param_6,undefined4 param_7)
{
  undefined4 *iVar1;
  undefined4 uVar2;
  int iVar3; undefined4 *iVar3_p; undefined4 *iVar3_p2; undefined4 *iVar3_p3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (param_6 != 0) {
    param_4 = (int *)(**(code **)(*param_4 + 0x34))(param_4);
    param_5 = (int *)(**(code **)(*param_5 + 0x34))(param_5);
  }
  uVar2 = 0;
  iVar1 = sub_main_001235A8(0xc,param_4);
  if (iVar1 != 0) {
    uVar2 = sub_main_00112090(iVar1,param_4);
  }
  iVar1 = *(undefined4 * *)&data_0063106C;
  *(undefined4 *)(data_0063106C + 8) = uVar2;
  iVar3_p = sub_main_001235A8(0xc,param_4);
  uVar2 = 0;
  if (iVar3_p != 0) {
    uVar2 = sub_main_00112090(iVar3_p,param_5);
  }
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  iVar3_p2 = sub_main_001235A8(0x17c,param_4);
  uVar2 = 0;
  if (iVar3_p2 != 0) {
    uStack_30 = 1;
    uStack_2c = param_2;
    uStack_28 = param_3;
    uVar2 = sub_main_001119C8(iVar3_p2,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),param_1)
    ;
  }
  *(undefined4 *)(iVar1 + 4) = uVar2;
  sub_main_0010E2C0();
  sub_main_00111DDC(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                    *(undefined4 *)(iVar1 + 0xc),2);
  sub_main_0010E2AC();
  sub_main_00111E68();
  sub_main_0012A5AC(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
  sub_main_0010E328();
  iVar3 = sub_main_0013FA78(0x78,*(undefined4 *)(*(int *)(iVar1 + 8) + 4),1);
  piVar4 = (int *)0x0;
  if (iVar3 != 0) {
    uVar2 = (**(code **)(**(int **)(*(int *)(iVar1 + 8) + 4) + 0x34))(*(int **)(*(int *)(iVar1 + 8) + 4));
    piVar4 = (int *)sub_main_0011CA2C(iVar3,uVar2,9,1);
  }
  uVar2 = sub_main_0011CA10(piVar4,0);
  uVar2 = sub_main_0012BB4C(*(undefined4 *)(*(int *)(iVar1 + 0xc) + 4),uVar2,0x80);
  *(undefined4 *)(iVar1 + 0x4c) = uVar2;
  sub_main_00128E4C(piVar4,0,uVar2);
  iVar3_p3 = sub_main_001235A8(0x48,param_5);
  uVar2 = 0;
  if (iVar3_p3 != 0) {
    uStack_30 = *(undefined4 *)(iVar1 + 0x4c);
    uVar2 = sub_main_00111CA4(iVar3_p3,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                              *(undefined4 *)(iVar1 + 4));
  }
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4);
    uVar2 = *(undefined4 *)(iVar1 + 0x18);
  }
  sub_main_00111C0C(uVar2,2,param_7);
  puVar5 = (undefined4 *)sub_main_001235A8(0x2c,param_4);
  uVar2 = ((undefined4)data_005E0F10);
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[2] = 0;
    puVar5[3] = 0;
    *puVar5 = uVar2;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[10] = 0;
  }
  *(undefined4 **)(iVar1 + 0x54) = puVar5;
  uVar2 = sub_main_0012BCA4(((int)0x113));
  puVar5[3] = uVar2;
  uVar2 = sub_main_0012BCA4(((int)0x112));
  puVar5[2] = uVar2;
  iVar1 = sub_main_001235A8(0xc,uVar2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_main_00112090(iVar1,puVar5[2]);
  }
  puVar5[5] = uVar2;
  iVar1 = sub_main_001235A8(0xc,puVar5[3]);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_main_00112090(iVar1,puVar5[3]);
  }
  puVar5[6] = uVar2;
  sub_main_0014E380();
  uVar2 = sub_main_00117514();
  puVar5[4] = uVar2;
  uStack_30 = *(undefined4 *)(data_00595CC4 + 0x10);
  iVar1 = sub_main_001235A8(4,puVar5[2]);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = sub_main_00111B94(iVar1,&uStack_30,puVar5[5],puVar5[6]);
  }
  puVar5[7] = uVar2;
  sub_main_00116F0C(puVar5);
  sub_main_00111B30(puVar5[9]);
  sub_main_00111B68(puVar5[9],0);
  sub_main_00111AF4(puVar5[9],0);
  puVar5[1] = 0xffffffff;
  *data_006173F0 = 1;
  return;
}

