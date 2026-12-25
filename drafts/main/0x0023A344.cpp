//! 0x0023A344 sub_main_0023A344
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" void sub_main_00147120(undefined4 *, int);
extern "C" undefined4 sub_main_0017100C(u8 *);
extern "C" int sub_main_00171FCC(int, int);
extern "C" undefined4 sub_main_00173464(uint *, int *);
extern "C" int sub_main_00179A00(u8 *, int);
extern "C" int sub_main_0017F058(void);
extern "C" undefined4 *sub_main_0018490C(u32 size);
extern "C" void sub_main_002038F0(int *, u8 *, u8 *, u8 *);
extern "C" void sub_main_00239A74(u8 *);
extern "C" void sub_main_00240B78(u8 *, u8 *, undefined4 *);
extern "C" void sub_main_00267888(int, int, int);
extern "C" undefined4 sub_main_00298948(undefined4 *, int, u8 *, u8 *);
extern "C" void sub_main_0029F588(u8 *, int);
extern "C" int sub_main_0029F604(u8 *);
extern undefined4 data_0023A540;
extern u32 data_0023A544[];
extern undefined4 data_0023A548[];
extern int data_0023A54C;
extern int data_0023A550;
extern int data_0023A554;
extern "C" void sub_main_0023A344(u8 *param_1)
{
  int iVar1; undefined4 *iVar1_p;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uStack_40; u8 *uStack_40_p;
  int iStack_3c; u8 *iStack_3c_p;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = sub_main_0017F058();
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 == 0) {
    iStack_34 = data_0023A550;
    uVar2 = sub_main_00173464(&uStack_40,&iStack_34);
    sub_main_0029F588(param_1,uVar2);
    return;
  }
  *(undefined4 *)(param_1 + 0x108) = 0;
  if (*(int *)(param_1 + 0x10c) != *(int *)(param_1 + 0x110)) {
    *(int *)(param_1 + 0x110) = *(int *)(param_1 + 0x10c);
  }
  uVar2 = data_0023A540;
  *(undefined1 *)(param_1 + 0x118) = 0;
  sub_main_00179A00(param_1 + 0x11c,uVar2);
  *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + 1;
  sub_main_0017100C(param_1 + 0xa0);
  sub_main_00147120(&uStack_18,*(undefined4 *)(param_1 + 0x13c));
  *(undefined4 *)(param_1 + 0xf8) = uStack_18;
  *(undefined4 *)(param_1 + 0xfc) = uStack_14;
  sub_main_00239A74(param_1);
  if (*(int **)(param_1 + 0x154) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x154) + 4))(*(int **)(param_1 + 0x154));
    *(undefined4 *)(param_1 + 0x154) = 0;
  }
  iVar1_p = sub_main_0018490C(0x4c);
  uVar2 = 0;
  if (iVar1_p != 0) {
    uStack_30 = *(undefined4 *)(param_1 + 0x8c);
    iStack_34 = *(int *)(param_1 + 0x88) + *(int *)(param_1 + 0x94);
    uStack_38 = 0x4000;
    uStack_2c = 0;
    uStack_40_p = param_1 + 0x170;
    iStack_3c = *(undefined4 *)(param_1 + 0x124);
    uVar2 = sub_main_00298948(iVar1_p,*(undefined4 *)(param_1 + 0x6c),param_1 + 0x158,param_1 + 0x164)
    ;
  }
  *(undefined4 *)(param_1 + 0x154) = uVar2;
  uStack_40 = (uint)*(byte *)(param_1 + 0x78);
  iStack_3c_p = param_1 + 0x68;
  uStack_38 = 0x4000;
  sub_main_002038F0(&iStack_34,param_1 + 0x100,param_1 + 0xa0,param_1 + 0x70);
  iStack_28 = iStack_34;
  uStack_24 = uStack_30;
  uStack_20 = uStack_2c;
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&iStack_28);
  if (iVar1 != 0) {
    iVar1 = sub_main_0017F058();
    sub_main_00267888(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c),
                      *(undefined4 *)(param_1 + 0xe4));
    sub_main_0029F604(param_1);
    puVar3 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = *data_0023A544;
      uVar4 = data_0023A544[1];
      *(undefined4 * *)puVar3 = data_0023A548;
      puVar3[1] = uVar2;
      puVar3[2] = uVar4;
      ((int * *)puVar3)[3] = &data_0023A54C;
    }
    sub_main_00240B78(param_1,param_1 + 0xa0,puVar3);
    return;
  }
  iStack_34 = data_0023A554;
  uVar2 = sub_main_00173464(&uStack_40,&iStack_34);
  sub_main_0029F588(param_1,uVar2);
  return;
}

