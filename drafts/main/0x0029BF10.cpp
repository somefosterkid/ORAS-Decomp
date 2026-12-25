//! 0x0029BF10 sub_main_0029BF10
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0017100C(u8 *);
extern "C" undefined4 *sub_main_00173464(...);
extern "C" int sub_main_001784F0(undefined1 *);
extern "C" void sub_main_00178FC0(u8 *, undefined4 *);
extern "C" undefined4 *sub_main_0017F3C8(undefined1 *);
extern "C" undefined4 *sub_main_0018490C(u32 size);
extern "C" undefined4 *sub_main_0018627C(void* obj);
extern "C" void sub_main_0018BEA0(...);
extern "C" undefined4 sub_main_002054D8(...);
extern "C" undefined4 *sub_main_00205618(undefined1 *);
extern "C" undefined4 sub_main_0020587C(undefined1 *, undefined1 *);
extern "C" int sub_main_00205894(undefined1 *, u8 *);
extern "C" void sub_main_00240B78(u8 *, u8 *, undefined4 *);
extern "C" int sub_main_00253C8C(...);
extern "C" void sub_main_0029B404(...);
extern "C" int sub_main_0029F604(u8 *);
extern "C" undefined4 sub_main_002A0C20(undefined4 *);
extern "C" int sub_main_004AAE1C(u8 *, int);
extern "C" int sub_main_004AC914(int);
extern undefined4 data_0029C144;
extern int data_0029C148;
extern u8 data_0029C14C[];
extern int data_0029C150;
extern int data_0029C154;
extern undefined data_0029C158[];
extern "C" void sub_main_0029BF10(u8 *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uStack_110;
  int iStack_10c; u8 *iStack_10c_p;
  undefined4 uStack_108;
  int *puStack_104;
  undefined1 auStack_100 [104];
  undefined1 auStack_98 [104];
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = sub_main_004AC914(*(undefined4 *)(param_1 + 400));
  uVar2 = data_0029C144;
  if (*(int *)(iVar3 + 0x1c) == 2) {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 400) + 0x78) + 0x10) = 1;
    iStack_10c = *(undefined4 *)(data_0029C14C + 0x1a8);
    uStack_108 = *(undefined4 *)(data_0029C14C + 0x1ac);
    uStack_110 = uVar2;
    puStack_104 = &data_0029C148;
    sub_main_00178FC0(param_1,&uStack_110);
    return;
  }
  sub_main_0017F3C8(auStack_30);
  sub_main_001784F0(auStack_100);
  uVar4 = sub_main_002054D8(auStack_98,&data_0029C148);
  iVar3 = sub_main_004AAE1C(param_1 + 0x200,uVar4);
  sub_main_00205618(auStack_98);
  if (iVar3 == 0) {
    uStack_108 = 2;
    puStack_104 = (int *)((undefined *)0x2);
    uStack_110 = 10;
    iStack_10c = 1;
    sub_main_0018BEA0(auStack_30,data_0029C150,*(undefined4 *)(param_1 + 0x74),
                      *(ushort *)(param_1 + 0x78) + 1);
    sub_main_0020587C(auStack_100,auStack_30);
  }
  else {
    sub_main_00205894(auStack_100,param_1 + 0x200);
  }
  iVar3 = data_0029C154;
  iVar7 = *(int *)(param_1 + 0x2fc);
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  piVar5 = *(int **)(iVar3 + 4);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))(piVar5);
  }
  *(int *)(iVar3 + 4) = iVar7;
  sub_main_0017100C(param_1 + 0x80);
  uStack_28 = *(undefined4 *)(param_1 + 0x310);
  uStack_24 = *(undefined4 *)(param_1 + 0x314);
  uStack_110 = sub_main_002A0C20(&uStack_28);
  iVar7 = *(int *)(*(int *)(param_1 + 400) + 0x78);
  iVar3 = 0;
  if (iVar7 != 0) {
    iVar3 = *(int *)(iVar7 + 0x24);
  }
  iStack_10c_p = param_1 + 0x300;
  iVar3 = sub_main_00253C8C(*(undefined4 *)(iVar3 + 0x18),param_1 + 0x80,auStack_100,param_1 + 0x308
                           );
  if (iVar3 == 0) {
    puStack_104 = (int *)(data_0029C158);
    puVar6 = (undefined4 *)sub_main_00173464(&uStack_110,&puStack_104);
    sub_main_0029B404(param_1,*puVar6,puVar6[1],puVar6[2]);
  }
  else {
    piVar5 = (int *)(*(int *)(param_1 + 0x300) + 4);
    do {
      bVar1 = (bool)((void)(piVar5), 1);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
    sub_main_0029F604(param_1);
    puVar6 = (undefined4 *)sub_main_0018490C(0x10);
    if (puVar6 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(data_0029C14C + 0x1b4);
      puVar6[1] = *(undefined4 *)(data_0029C14C + 0x1b0);
      *puVar6 = uVar2;
      puVar6[2] = uVar4;
      ((int * *)puVar6)[3] = &data_0029C148;
    }
    sub_main_00240B78(param_1,param_1 + 0x80,puVar6);
  }
  sub_main_00205618(auStack_100);
  sub_main_0018627C(auStack_30);
  return;
}

