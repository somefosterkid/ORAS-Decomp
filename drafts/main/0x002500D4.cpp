//! 0x002500D4 sub_main_002500D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint * sub_main_0010018C(...);
extern "C" int sub_main_001001FC(...);
extern "C" void sub_main_0017E7D8(uint *);
extern "C" int sub_main_0017F108(int);
extern "C" int sub_main_0017F1A4(undefined1 *);
extern "C" undefined4 *sub_main_00184910(u32 size);
extern "C" void sub_main_0018D5DC(u8 *, int);
extern "C" undefined4 sub_main_00204B90(uint *, undefined4 *);
extern "C" void sub_main_002053D0(int, undefined *);
extern "C" int sub_main_002054D8(...);
extern "C" int sub_main_00205560(int *, uint *);
extern "C" undefined4 *sub_main_00205618(uint *);
extern "C" void sub_main_0021A864(uint *, int, int, int);
extern "C" int sub_main_002E5EAC(uint *);
extern "C" void sub_main_0030182C(void *);
extern "C" void sub_main_0056E3E0(u8 *, uint *);
extern u8 data_005D4EAC[];
extern u8 data_005D50E0[];
extern "C" void sub_main_0021A9AC();
extern "C" void sub_main_0021A9D0();
extern int data_002503F0;
static undefined4 sub_main_002500D4_body(int *param_1, u8 *param_2, u8 k0) {
  undefined4 *puVar1;
  int iVar2;
  undefined4 xo_r1;
  int *piVar3;
  uint *puVar4;
  undefined4 is_s16;
  undefined4 is_s17;
  undefined4 is_s18;
  undefined4 is_s19;
  undefined4 is_s20;
  uint uVar5;
  uint uStack_c8;
  int iStack_c4;
  undefined1 auStack_bc [88];
  char cStack_64;
  undefined1 uStack_63;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int *piStack_2c;
  int iStack_28; u8 *iStack_28_p;
  
  piStack_2c = param_1;
  iStack_28_p = param_2;
  puVar1 = (undefined4 *)sub_main_00184910(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    *puVar1 = 0x18;
    puVar1[1] = k0;
    puVar4 = (uint *)sub_main_0010018C(puVar1 + 2,((int)&sub_main_0021A9AC),0x18,k0);
  }
  uStack_60 = ((undefined4)data_005D50E0);
  uStack_c8 = 0;
  sub_main_002E5EAC(&uStack_c8);
  *puVar4 = uStack_c8 & 0xff000000 | (uStack_c8 >> 0x10 & 0xff) << 0x10 |
            (uStack_c8 >> 8 & 0xff) << 8 | uStack_c8 & 0xff;
  puVar4[2] = 0xffffff;
  puVar4[1] = 0xffffffff;
  sub_main_0021A864(puVar4,xo_r1,k0,0);
  if ((puVar4[3] & 4) == 0) {
    param_1 = &data_002503F0;
    uStack_c8 = ((uint)data_005D4EAC);
    iVar2 = sub_main_0017F1A4(auStack_bc);
    iVar2 = sub_main_0017F108(iVar2 + 0x1c);
    iVar2 = sub_main_0017F108(iVar2 + 0x1c);
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined1 *)(iVar2 + 0x20) = 0;
    *(undefined1 *)(iVar2 + 0x21) = k0;
    *(undefined1 *)(iVar2 + 0x22) = 0;
    puVar1 = (undefined4 *)sub_main_00184910(0x20);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uStack_60;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *(undefined1 *)((int)puVar1 + 5) = 2;
    }
    *(undefined4 **)(iVar2 + -0x40) = puVar1;
    sub_main_002053D0(iVar2 + -0x44,(undefined *)param_1);
    uVar5 = *puVar4;
    if (cStack_64 == '\0') {
      sub_main_0017E7D8(&uStack_c8);
    }
    *(undefined4 *)(iStack_c4 + 4) = 0x200;
    *(uint *)(iStack_c4 + 8) = uVar5;
    *(undefined4 *)(iStack_c4 + 0xc) = is_s16;
    *(undefined4 *)(iStack_c4 + 0x10) = is_s17;
    *(undefined4 *)(iStack_c4 + 0x14) = is_s18;
    *(undefined4 *)(iStack_c4 + 0x18) = is_s19;
    *(undefined4 *)(iStack_c4 + 0x1c) = is_s20;
    uStack_63 = 0;
    piVar3 = *(int **)(param_2 + 4);
    iVar2 = *(int *)(param_2 + 0x10);
    if (piVar3 == (int *)0x0) {
      if (*(int *)(param_2 + 8) == *(int *)(param_2 + 0xc)) {
        sub_main_0018D5DC(param_2,0);
      }
      piVar3 = *(int **)(param_2 + 8);
      *(int **)(param_2 + 8) = piVar3 + 0x1c;
    }
    else {
      *(int *)(param_2 + 4) = *piVar3;
    }
    if (piVar3 + 2 != (int *)0x0) {
      sub_main_00205560(piVar3 + 2,&uStack_c8);
    }
    *piVar3 = iVar2;
    piVar3[1] = *(int *)(iVar2 + 4);
    **(int * * *)(iVar2 + 4) = piVar3;
    *(int **)(iVar2 + 4) = piVar3;
    *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
    sub_main_00205618(&uStack_c8);
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    sub_main_002054D8(&uStack_c8,&data_002503F0);
    uStack_58 = uStack_60;
    uStack_54 = 0x200;
    uStack_50 = *puVar4;
    sub_main_00204B90(&uStack_c8,&uStack_58);
    sub_main_0056E3E0(param_2,&uStack_c8);
    sub_main_00205618(&uStack_c8);
  }
  (**(code **)(*piStack_2c + 0x28))(piStack_2c,puVar4);
  if ((puVar4 != (uint *)0x0) && (iVar2 = sub_main_001001FC(puVar4,((int)&sub_main_0021A9D0)), iVar2 != 0)) {
    if (*(code **)(iVar2 + -8) == (code *)0x0) {
      sub_main_0030182C(0);
    }
    else {
      (**(code **)(iVar2 + -8))();
    }
  }
  return 1;
}

extern "C" undefined4 sub_main_002500D4(int *param_1,u8 *param_2) {
    return sub_main_002500D4_body(param_1, param_2, 1);
}

