//@flags: fpreg
//! 0x002586A4 sub_main_002586A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(u8 *, int);
extern "C" void sub_main_00178848(undefined4 *);
extern "C" void sub_main_0017E7D8(void);
extern "C" int sub_main_0018BF44(void);
extern "C" int sub_main_0018CCFC(int);
extern "C" int sub_main_00214CB4(...);
extern int data_00258928;
extern undefined4 data_0025892C;
extern u32 data_00258930[];
extern "C" void sub_main_002586A4(u8 *param_1)
{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined4 uStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_30 [4];
  
  iVar7 = *(int *)(param_1 + 0x88);
  iVar10 = *(int *)(param_1 + 0x1ac) + 8;
  piVar6 = (int *)**(int **)(iVar7 + 0x6c);
  if (piVar6 != *(int **)(iVar7 + 0x6c)) {
    do {
      iVar3 = (**(code **)(*(int *)piVar6[2] + 0x1c))((int *)piVar6[2],iVar10);
      if (iVar3 != 0) {
        piVar6 = (int *)piVar6[2];
        goto LAB_00258520;
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)*(int *)(iVar7 + 0x6c));
  }
  piVar6 = (int *)0x0;
LAB_00258520:
  iVar3 = data_00258928;
  if ((piVar6 == (int *)0x0) ||
     (piVar6 = (int *)(**(code **)(*piVar6 + 0x24))(piVar6,iVar10), piVar6 == (int *)0x0)) {
    uVar1 = *(ushort *)(param_1 + 0x1aa);
  }
  else {
    (**(code **)(*piVar6 + 0x5c))(&uStack_48,piVar6,*(undefined4 *)(iVar7 + 0x54));
    *(int **)(param_1 + 0x78) = piVar6;
    if (*(char *)(param_1 + 0x1a8) != '\0') {
      iVar7 = *(int *)(param_1 + 0x88);
      uVar4 = *(uint *)(iVar7 + 0x30);
      if ((((uVar4 & 0xff) != 0 || (uVar4 >> 8 & 0xff) != 0) || (uVar4 >> 0x10 & 0xff) != 0) ||
          uVar4 >> 0x18 != 0) {
        (**(code **)(*piVar6 + 0x40))(piVar6,0xffffffff);
        (**(code **)(*piVar6 + 0x38))(piVar6);
        iVar10 = sub_main_0018BF44();
        if (iVar10 == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = *(int **)(iVar10 + 0xa0);
        }
        iVar10 = (**(code **)(*piVar5 + 0x28))(piVar5);
        if ((char)piVar6[0x1b] == '\0') {
          sub_main_0017E7D8();
        }
        sub_main_00214CB4(*(int *)(iVar10 + 0xc) + 0x80,piVar6[3],iVar7 + 0x28,1);
      }
    }
    piStack_44 = aiStack_30;
    uStack_40 = *(undefined4 *)(param_1 + 0x98);
    uStack_48 = data_0025892C;
    ((u8 * *)aiStack_30)[0] = param_1;
    (**(code **)(**(int **)(param_1 + 0x78) + 0x6c))
              (&uStack_3c,*(int **)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x17c),
               *(undefined4 *)(param_1 + 0x180));
    *(undefined4 *)(param_1 + 0x7c) = uStack_3c;
    *(undefined4 *)(param_1 + 0x80) = uStack_38;
    *(undefined4 *)(param_1 + 0x84) = uStack_34;
    if (-1 < *(int *)(param_1 + 0x7c)) {
      piVar6 = (int *)(param_1 + 4);
      do {
        bVar2 = (bool)((void)(piVar6), 1);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
      sub_main_00133948(param_1,2);
      uVar8 = *data_00258930;
      uVar9 = data_00258930[1];
      sub_main_00178848(&uStack_48);
      *(undefined4 *)(param_1 + 0x40) = uStack_48;
      *(int **)(param_1 + 0x44) = piStack_44;
      *(int * *)(param_1 + 0x58) = ((int *)"");
      *(undefined4 *)(param_1 + 0x50) = uVar8;
      *(undefined4 *)(param_1 + 0x54) = uVar9;
      return;
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x78) + 4) + 0x50))(*(int **)(*(int *)(param_1 + 0x78) + 4));
    *(undefined4 *)(param_1 + 0x78) = 0;
    uVar1 = *(ushort *)(param_1 + 0x1aa);
  }
  if (uVar1 != 0) {
    iVar7 = *(int *)(param_1 + 0x1ac);
    sub_main_0018CCFC(iVar7 + 8);
    *(ushort *)(*(int *)(iVar7 + 0xc) + 6) = uVar1 << 8 | uVar1 >> 8;
    *(undefined1 *)(iVar7 + 0x6d) = 0;
    *(undefined2 *)(param_1 + 0x1aa) = 0;
  }
  *(undefined4 *)(param_1 + 0x1ac) = **(undefined4 **)(param_1 + 0x1ac);
  uVar11 = *(undefined8 *)(iVar3 + 0xe0);
  sub_main_00178848(&uStack_48);
  *(undefined4 *)(param_1 + 0x40) = uStack_48;
  *(int **)(param_1 + 0x44) = piStack_44;
  *(int *)(param_1 + 0x50) = (int)uVar11;
  *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar11 >> 0x20);
  *(int * *)(param_1 + 0x58) = ((int *)"");
  return;
}

