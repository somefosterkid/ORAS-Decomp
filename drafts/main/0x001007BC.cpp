//@flags: O2
//! 0x001007BC sub_main_001007BC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdaPv(...);
extern "C" void _ZdlPv(...);
extern "C" int sub_main_00100B8C(...);
extern "C" undefined1 *sub_main_00100BCC(int *, int);
extern "C" undefined4 sub_main_002FF1C8(int, int, int, int);
extern "C" undefined4 sub_main_002FF9E4(...);
extern "C" int sub_main_002FFA1C(int *, int);
extern "C" undefined4 sub_main_002FFA58(...);
extern "C" undefined4 sub_main_002FFA64(int *);
extern "C" undefined4 *sub_main_002FFA88(int);
extern int data_005E1D44[];
extern u8 data_005E20B8[];
extern int data_0062F75C[];
extern int data_006AD4B0[];
extern "C" undefined4 sub_main_001007BC(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined1 auStack_44 [4];
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  piVar1 = data_0062F75C;
  uStack_24 = param_1;
  uStack_20 = param_2;
  iStack_1c = param_3;
  uStack_18 = param_4;
  if (*data_0062F75C == 0) {
    undefined4 uStack_4c;
    int iStack_50;
    piVar8 = data_0062F75C + 3;
    puVar3 = (undefined1 *)sub_main_00100BCC(piVar8,0x3a);
    piVar2 = data_0062F75C;
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
      iVar4 = sub_main_00100B8C(puVar3 + 1,((int *)"%d"),piVar2 + 1);
      if ((iVar4 != 1) || (piVar1[1] < 1)) {
        piVar1[1] = 1;
      }
    }
    piVar2 = data_006AD4B0;
    piStack_3c = data_006AD4B0;
    if (data_006AD4B0 != (int *)0x0) {
      data_006AD4B0[1] = 0x200;
      piVar2[2] = 0;
      piVar2[3] = 0;
      piStack_38 = piVar2 + 4;
      *(int * *)piVar2 = data_005E1D44;
      uVar5 = sub_main_002FF9E4(&piStack_40,((int *)"C"),auStack_2c);
      iVar4 = sub_main_002FFA1C(piStack_38,uVar5);
      sub_main_002FFA58(&piStack_40);
      *(undefined4 *)(iVar4 + -0x10) = ((int)data_005E20B8);
    }
    piVar2 = data_006AD4B0;
    uVar5 = sub_main_002FF9E4(&uStack_4c,piVar8,auStack_30);
    uVar6 = sub_main_002FFA64(&iStack_50);
    iVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar5,uVar6);
    piVar1[2] = iVar4;
    if ((iStack_50 != 0) &&
       (iVar4 = *(int *)(iStack_50 + 0x1c) + -1, *(int *)(iStack_50 + 0x1c) = iVar4, iVar4 == 0)) {
      _ZdaPv(*(undefined4 *)(iStack_50 + 0x18));
      _ZdaPv(*(undefined4 *)(iStack_50 + 8));
      sub_main_002FFA88(iStack_50);
      _ZdlPv();
    }
    sub_main_002FFA58(&uStack_4c);
    *piVar1 = (int)piVar8;
  }
  iVar4 = iStack_1c;
  piVar2 = data_006AD4B0;
  iVar7 = piVar1[2];
  uVar5 = 0;
  if (iVar7 != -1) {
    int iStack_48;
    undefined4 uStack_4c;
    int iStack_50;
    piStack_40 = &iStack_48;
    iVar9 = piVar1[1];
    uStack_4c = sub_main_002FF9E4(auStack_44,((int *)""),auStack_34);
    iStack_50 = iVar4;
    (**(code **)(*piVar2 + 0x10))(piStack_40,piVar2,iVar7,iVar9);
    sub_main_002FFA58(auStack_44);
    if (*(int *)(iStack_48 + -4) == 0) {
      sub_main_002FFA58(&iStack_48);
      uVar5 = 0;
    }
    else {
      uVar5 = sub_main_002FF1C8(uStack_24,uStack_20,iStack_48,uStack_18);
      sub_main_002FFA58(&iStack_48);
    }
  }
  return uVar5;
}

