//@flags: fpreg
//! 0x0053A99C sub_main_0053A99C
#include "types.h"
extern "C" int sub_00170DAC(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00170D2C(u8 *);
extern "C" undefined4 * sub_main_00173464(...);
extern "C" int sub_main_001739EC(int, int *, int);
extern "C" int sub_main_0017F058(void);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 sub_main_002AD630(undefined1 *, int);
extern "C" uint *sub_main_002AD6C8(undefined1 *);
extern "C" int *sub_main_0053EF04(void);
extern "C" int sub_main_0056D2C0(int *, u8 *);
extern int data_0053ABAC[];
extern int data_0053ABB0[];
static void sub_main_0053A99C_body(undefined4 *param_1, int *param_2, u8 *param_3, undefined4 param_4, undefined4 param_5, undefined8 param_6, s32 k0) {
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  s8 uVar4;
  uint *puVar5;
  int *piVar6;
  bool bVar7;
  int *piStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  undefined4 auStack_2c [3];
  
  iVar1 = sub_main_00170D2C(param_3);
  if (iVar1 == 0) {
    piStack_70 = data_0053ABAC;
    sub_main_00173464(param_1,&piStack_70);
    return;
  }
  iVar1 = sub_main_0056D2C0(param_2,param_3);
  piVar6 = data_0053ABB0;
  if (iVar1 == 0) {
    piStack_70 = data_0053ABB0;
    puVar3 = (undefined4 *)sub_main_00173464(&iStack_6c,&piStack_70);
    sub_00170DAC(param_3,*puVar3,puVar3[1],puVar3[2]);
    piStack_70 = piVar6;
    sub_main_00173464(param_1,&piStack_70);
    return;
  }
  uVar2 = (**(code **)(*param_2 + 0xfc))(param_2);
  if (*(int *)(param_3 + 0x74) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_3 + 0x74) + 0xc);
  }
  iVar1 = sub_main_0018490C(0x410);
  if (iVar1 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)sub_main_0053EF04();
  }
  uStack_5c = sub_main_002AD630(auStack_38,param_5);
  piStack_70 = param_2 + 4;
  uStack_58 = (undefined4)param_6;
  uStack_54 = (undefined4)((ulonglong)param_6 >> 0x20);
  iStack_68 = (int)(char)param_2[0x19];
  iStack_6c = param_2[0x18];
  uStack_64 = uVar2;
  uStack_60 = param_4;
  (**(code **)(*piVar6 + 0x34))(&uStack_50,piVar6,*(undefined4 *)(param_3 + 0x44),param_2 + 0x17);
  uStack_44 = uStack_50;
  uStack_40 = uStack_4c;
  uStack_3c = uStack_48;
  sub_main_002AD6C8(auStack_38);
  uVar2 = 0;
  iVar1 = _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_44);
  if (iVar1 == 0) {
    sub_00170DAC(param_3,uStack_44,uStack_40,uStack_3c);
    puVar5 = (uint *)(piVar6 + 1);
    do {
      uVar4 = *puVar5 - 1;
      bVar7 = (bool)((void)(puVar5), 1);
    } while (!bVar7);
    *puVar5 = uVar4;
    bVar7 = uVar4 == 0;
    if (bVar7) {
      uVar4 = (uint)*(byte *)(piVar6 + 2);
    }
    if (bVar7 && uVar4 == 0) {
      *(undefined1 *)(piVar6 + 2) = 1;
      (**(code **)(*piVar6 + 4))(piVar6);
    }
    *param_1 = uStack_44;
    param_1[1] = uStack_40;
    param_1[2] = uStack_3c;
    return;
  }
  iVar1 = sub_main_0017F058();
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
  }
  sub_main_001739EC(uVar2,piVar6,k0);
  auStack_2c[0] = ((int)0x10001);
  sub_main_00173464(param_1,auStack_2c);
  return;
}

extern "C" void sub_main_0053A99C(undefined4 *param_1,int *param_2,u8 *param_3,undefined4 param_4, undefined4 param_5,undefined8 param_6) {
    sub_main_0053A99C_body(param_1, param_2, param_3, param_4, param_5, param_6, 0);
}

