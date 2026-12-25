//! 0x00219028 sub_main_00219028
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern "C" void sub_main_002185A0(int, undefined4 *);
extern "C" void sub_main_002A49E4(u8 *, int);
extern "C" int sub_main_0056DEEC(u8 *, undefined4 *);
extern undefined4 data_002191F8[];
extern undefined4 data_002191FC[];
extern undefined4 data_00219200[];
extern undefined4 data_005D746C[];
extern undefined4 data_005D74B4[];
extern "C" void sub_main_00219028(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uStack_18;
  
  if (param_2 == 0) {
    uStack_18 = param_4;
    sub_main_002A49E4(param_1,1);
    uStack_18 = ((u32)((((u32)uStack_18 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(1));
    iVar1 = sub_main_0056DEEC(param_1 + 0x10,&uStack_18);
    iVar1 = *(int *)(iVar1 + 0x14);
    puVar2 = (undefined4 *)sub_main_0018490C(4);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined4 * *)puVar2 = data_002191F8;
    }
    piVar3 = *(int **)(iVar1 + 0x1c);
    if (piVar3 == (int *)0x0) {
      *(undefined4 **)(iVar1 + 0x1c) = puVar2;
    }
    else {
      (**(code **)(*piVar3 + 4))(piVar3);
      *(undefined4 **)(iVar1 + 0x1c) = puVar2;
    }
    sub_main_002A49E4(param_1,2);
    uStack_18 = ((u32)((((u32)uStack_18 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(2));
    iVar1 = sub_main_0056DEEC(param_1 + 0x10,&uStack_18);
    iVar1 = *(int *)(iVar1 + 0x14);
    puVar2 = (undefined4 *)sub_main_0018490C(4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 * *)puVar2 = data_002191FC;
    }
    piVar3 = *(int **)(iVar1 + 0x1c);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    *(undefined4 **)(iVar1 + 0x1c) = puVar2;
    sub_main_002A49E4(param_1,3);
    uStack_18 = ((u32)((((u32)uStack_18 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(3));
    iVar1 = sub_main_0056DEEC(param_1 + 0x10,&uStack_18);
    iVar1 = *(int *)(iVar1 + 0x14);
    puVar2 = (undefined4 *)sub_main_0018490C(4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 * *)puVar2 = data_00219200;
    }
    piVar3 = *(int **)(iVar1 + 0x1c);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    *(undefined4 **)(iVar1 + 0x1c) = puVar2;
    uStack_18 = ((u32)((((u32)uStack_18 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(4));
    sub_main_002A49E4(param_1,4);
    iVar1 = sub_main_0056DEEC(param_1 + 0x10,&uStack_18);
    iVar1 = *(int *)(iVar1 + 0x14);
    puVar2 = (undefined4 *)sub_main_0018490C(4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 * *)puVar2 = data_005D746C;
    }
    piVar3 = *(int **)(iVar1 + 0x1c);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    *(undefined4 **)(iVar1 + 0x1c) = puVar2;
    puVar2 = (undefined4 *)sub_main_0018490C(4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *(undefined4 * *)puVar2 = data_005D74B4;
    }
    uStack_18 = ((u32)((((u32)uStack_18 >> 8) & 0xFFFFFFU)) << 8 | (u32)(u8)(4));
    iVar1 = sub_main_0056DEEC(param_1 + 0x10,&uStack_18);
    sub_main_002185A0(*(undefined4 *)(iVar1 + 0x14),puVar2);
    return;
  }
  return;
}

