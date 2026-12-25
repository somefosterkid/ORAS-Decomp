//! 0x00104414 sub_main_00104414
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003043A4(...);
extern "C" int sub_main_00304420(int);
extern "C" int sub_main_00304430(...);
extern "C" int * sub_main_00304490(...);
extern "C" int sub_main_003044C4(...);
extern "C" int sub_main_00304540(int);
extern "C" int sub_main_00304550(...);
extern "C" int * sub_main_003045B0(...);
extern u32 *data_0062F738;
extern int *data_006AD490;
extern int data_005E1D50[];
extern int data_005E1E64[];
extern u8 data_006AB980[];
extern u8 data_006ABC28[];
extern u8 data_006ABEC8[];
extern u8 data_006AC168[];
extern u8 data_006AC608[];
extern u8 data_006ACAB0[];
extern u8 data_006ACF50[];
extern "C" undefined8 sub_main_00104414(undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *ist_ffffffe0;
  
  iVar2 = *data_0062F738;
  *data_0062F738 = iVar2 + 1;
  if (iVar2 + 1 == 1) {
    if (((int)data_006AB980) != 0) {
      sub_main_003043A4(((int)data_006AB980),0,((int)data_006AB980) + -0x200);
    }
    piVar5 = data_005E1D50;
    iVar2 = ((int)data_006AB980);
    piVar7 = (int *)(((int)data_006AB980) + 0x58);
    if (piVar7 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      *piVar7 = *data_005E1D50;
      iVar3 = sub_main_00304420(iVar2 + 0x60);
      iVar4 = *piVar5;
      piVar8 = (int *)(iVar3 + -8);
      *piVar8 = iVar4;
      *(int *)((int)piVar8 + *(int *)(iVar4 + -0xc)) = piVar5[1];
      *(undefined4 *)(iVar3 + -4) = 0;
      sub_main_00304430(*(int *)(*piVar8 + -0xc) + (int)piVar8,iVar2);
    }
    if (((int)data_006ABC28) != 0) {
      sub_main_003043A4(((int)data_006ABC28),1,((int)data_006ABC28) + -0x200,0x200,piVar7);
    }
    if (((int)data_006ABC28) + 0x58 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)sub_main_00304490(((int)data_006ABC28) + 0x58,((int)data_006ABC28));
    }
    if (((int)data_006ABEC8) != 0) {
      sub_main_003043A4(((int)data_006ABEC8),2,((int)data_006ABEC8) + -0x200,0x200,piVar7);
    }
    piVar7 = (int *)0x0;
    if (((int)data_006ABEC8) + 0x58 != 0) {
      piVar7 = (int *)sub_main_00304490(((int)data_006ABEC8) + 0x58,((int)data_006ABEC8));
    }
    if (((int)data_006AC168) != 0) {
      sub_main_003043A4(((int)data_006AC168),2,((int)data_006ABEC8) + 0xa0,0x200,((int)data_006AC168));
    }
    iVar2 = ((int)data_006AC168) + 0x58;
    piVar6 = (int *)0x0;
    if (iVar2 != 0) {
      piVar6 = (int *)sub_main_00304490(iVar2,((int)data_006ABEC8));
    }
    piVar1 = data_006AD490;
    if (piVar8 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*piVar8 + -0xc) + (int)piVar8;
    }
    *data_006AD490 = iVar3;
    if (piVar5 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*piVar5 + -0xc) + (int)piVar5;
    }
    piVar1[1] = iVar3;
    if (piVar7 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*piVar7 + -0xc) + (int)piVar7;
    }
    piVar1[2] = iVar3;
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(*piVar6 + -0xc) + (int)piVar6);
    }
    piVar1[3] = (int)piVar6;
    *(int **)((int)piVar8 + *(int *)(*piVar8 + -0xc) + 0x38) = piVar5;
    iVar3 = ((int)data_006AC608);
    *(uint *)((int)piVar7 + *(int *)(*piVar7 + -0xc) + 4) =
         *(uint *)((int)piVar7 + *(int *)(*piVar7 + -0xc) + 4) | 0x2000;
    if (iVar3 != 0) {
      sub_main_003044C4(iVar3,0,((int)data_006AC168) + 0xa0,0x200,iVar2);
    }
    piVar5 = data_005E1E64;
    iVar2 = ((int)data_006AC608);
    piVar7 = (int *)(((int)data_006AC608) + 0x58);
    if (piVar7 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      *piVar7 = *data_005E1E64;
      iVar3 = sub_main_00304540(iVar2 + 0x60);
      iVar4 = *piVar5;
      piVar8 = (int *)(iVar3 + -8);
      *piVar8 = iVar4;
      *(int *)((int)piVar8 + *(int *)(iVar4 + -0xc)) = piVar5[1];
      *(undefined4 *)(iVar3 + -4) = 0;
      sub_main_00304550(*(int *)(*piVar8 + -0xc) + (int)piVar8,iVar2);
    }
    if (((int)data_006ACAB0) != 0) {
      sub_main_003044C4(((int)data_006ACAB0),1,((int)data_006AC608) + 0xa8,0x200,piVar7);
    }
    piVar5 = (int *)0x0;
    if (((int)data_006ACAB0) + 0x58 != 0) {
      piVar5 = (int *)sub_main_003045B0(((int)data_006ACAB0) + 0x58,((int)data_006ACAB0));
    }
    if (((int)data_006ACF50) != 0) {
      sub_main_003044C4(((int)data_006ACF50),2,((int)data_006ACAB0) + 0xa0,0x200,piVar7,((int)data_006ACF50));
    }
    if (((int)data_006ACF50) + 0x58 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)sub_main_003045B0(((int)data_006ACF50) + 0x58,((int)data_006ACF50));
    }
    piVar6 = data_006AD490 + -0x28;
    if (piVar6 != (int *)0x0) {
      sub_main_003044C4(piVar6,2,((int)data_006ACF50) + 0xa0,0x200,piVar6,piVar6);
    }
    ist_ffffffe0 = data_006AD490 + -0x12;
    piVar6 = (int *)0x0;
    if (ist_ffffffe0 != (int *)0x0) {
      piVar6 = (int *)sub_main_003045B0(ist_ffffffe0,((int)data_006ACF50));
    }
    if (piVar8 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*piVar8 + -0xc) + (int)piVar8;
    }
    piVar1[4] = iVar2;
    if (piVar5 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*piVar5 + -0xc) + (int)piVar5;
    }
    piVar1[5] = iVar2;
    if (piVar7 == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*piVar7 + -0xc) + (int)piVar7;
    }
    piVar1[6] = iVar2;
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(*piVar6 + -0xc) + (int)piVar6);
    }
    piVar1[7] = (int)piVar6;
    *(int **)((int)piVar8 + *(int *)(*piVar8 + -0xc) + 0x38) = piVar5;
    *(uint *)((int)piVar7 + *(int *)(*piVar7 + -0xc) + 4) =
         *(uint *)((int)piVar7 + *(int *)(*piVar7 + -0xc) + 4) | 0x2000;
  }
  return ((ulonglong)(ist_ffffffe0) << 32 | (ulonglong)(u32)(param_1));
}

