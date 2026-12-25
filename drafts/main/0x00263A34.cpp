//! 0x00263A34 sub_main_00263A34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005DAC84[];
extern u8 data_006124E0[];
extern "C" void sub_main_0017E9BC(void);
extern "C" void sub_main_0017EA10(int, int);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_0018D814(u8 *);
extern "C" int sub_main_00205560(int *, int);
extern "C" undefined4 *sub_main_00205618(...);
extern "C" int sub_main_002AF340(...);
extern "C" ulonglong sub_main_00566560(...);
extern "C" void sub_main_00263A34(u8 *param_1,uint *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int xo_r1;
  int iVar4;
  ulonglong xo_r1_00_64;
  undefined4 uVar5;
  uint ua_r4;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iStack_c8;
  undefined1 auStack_c4 [148];
  uint uStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  
  iVar1 = sub_main_0017F058();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0xc);
  }
  uStack_30 = ua_r4 & 0xffffff00 | 1;
  sub_main_0017E9BC();
  iVar1 = ((int)data_005DAC84);
  iVar4 = xo_r1;
  iVar6 = *(int *)(*(int *)(param_1 + 0x104) + 8);
  while (iVar6 != *(int *)(param_1 + 0x104)) {
    iVar4 = *(uint *)(iVar6 + 0x18) - *param_2;
    if (param_2[1] < *(uint *)(iVar6 + 0x1c) ||
        *(uint *)(iVar6 + 0x1c) - param_2[1] < (uint)(*param_2 <= *(uint *)(iVar6 + 0x18))) {
      iVar8 = *(int *)(iVar6 + 0xc);
      if (*(int *)(iVar6 + 0xc) == 0) {
        iVar8 = *(int *)(iVar6 + 4);
        if (iVar6 == *(int *)(iVar8 + 0xc)) {
          do {
            iVar6 = iVar8;
            iVar8 = *(int *)(iVar6 + 4);
          } while (iVar6 == *(int *)(iVar8 + 0xc));
        }
        if ((iVar4 = *(int *)(iVar6 + 0xc)) != iVar8) {
          iVar6 = iVar8;
        }
      }
      else {
        do {
          iVar6 = iVar8;
          iVar8 = *(int *)(iVar6 + 8);
        } while (*(int *)(iVar6 + 8) != 0);
      }
    }
    else {
      iVar4 = sub_main_002AF340(&iStack_c8,iVar6 + 0x20,*(undefined4 *)(data_006124E0 + 0x134),
                                ((int)0x15F90),0xc);
      piVar7 = *(int **)(param_1 + 0x58);
      iVar8 = *(int *)(param_1 + 100);
      if (piVar7 == (int *)0x0) {
        if (*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x60)) {
          sub_main_0018D814(param_1 + 0x54);
        }
        piVar7 = *(int **)(param_1 + 0x5c);
        *(int **)(param_1 + 0x5c) = piVar7 + 0x28;
      }
      else {
        *(int *)(param_1 + 0x58) = *piVar7;
      }
      if (piVar7 + 2 != (int *)0x0) {
        piVar7[2] = iVar1;
        iVar3 = sub_main_00205560(piVar7 + 3,iVar4 + 4);
        uVar5 = *(undefined4 *)(iVar4 + 0x74);
        *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar4 + 0x70);
        *(undefined4 *)(iVar3 + 0x70) = uVar5;
        *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(iVar4 + 0x78);
        uVar5 = *(undefined4 *)(iVar4 + 0x84);
        *(undefined4 *)(iVar3 + 0x7c) = *(undefined4 *)(iVar4 + 0x80);
        *(undefined4 *)(iVar3 + 0x80) = uVar5;
        *(undefined4 *)(iVar3 + 0x84) = *(undefined4 *)(iVar4 + 0x88);
        *(undefined4 *)(iVar3 + 0x88) = *(undefined4 *)(iVar4 + 0x8c);
        *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(iVar4 + 0x90);
      }
      *piVar7 = iVar8;
      piVar7[1] = *(int *)(iVar8 + 4);
      **(int * * *)(iVar8 + 4) = piVar7;
      *(int **)(iVar8 + 4) = piVar7;
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      iStack_c8 = iVar1;
      sub_main_00205618(auStack_c4);
      iVar4 = *(int *)(iVar6 + 0xc);
      if (*(int *)(iVar6 + 0xc) == 0) {
        iVar4 = *(int *)(iVar6 + 4);
        iVar8 = iVar6;
        if (iVar6 == *(int *)(iVar4 + 0xc)) {
          do {
            iVar8 = iVar4;
            iVar4 = *(int *)(iVar8 + 4);
          } while (iVar8 == *(int *)(iVar4 + 0xc));
        }
        if (*(int *)(iVar8 + 0xc) != iVar4) {
          iVar8 = iVar4;
        }
      }
      else {
        do {
          iVar8 = iVar4;
          iVar4 = *(int *)(iVar8 + 8);
        } while (*(int *)(iVar8 + 8) != 0);
      }
      iStack_2c = iVar6;
      xo_r1_00_64 = sub_main_00566560(auStack_28,param_1 + 0xf4,&iStack_2c);
      iVar4 = (u32)(xo_r1_00_64 >> 32);
      iVar6 = iVar8;
    }
  }
  if ((char)uStack_30 != '\0') {
    sub_main_0017EA10(iVar2 + 0x58,iVar4);
  }
  return;
}

