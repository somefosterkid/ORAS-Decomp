//! 0x002A60DC sub_main_002A60DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_0059CAAC[];
extern u8 data_006124E0[];
extern "C" int sub_main_0010046E(...);
extern "C" void sub_main_00160294(...);
extern "C" void sub_main_0016035C(void* mutex);
extern "C" void sub_main_0017E9BC(...);
extern "C" void sub_main_0017EA10(...);
extern "C" int sub_main_0017F378(int param_1,int param_2);
extern "C" undefined4 * sub_main_0018627C(...);
extern "C" void sub_main_0018D5DC(...);
extern "C" int sub_main_00205560(...);
extern "C" void sub_main_004AA9EC(...);
extern "C" undefined4 sub_main_002A60DC(u8 *param_1,undefined4 param_2)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  
  param_1 = param_1;
  piVar3 = (int *)**(undefined4 **)(param_1 + 0x98);
  do {
    if (piVar3 == *(int **)(param_1 + 0x98)) {
      sub_main_0017EA10(param_1 + 0x58);
      return 0;
    }
    sub_main_004AA9EC(auStack_40,piVar3 + 2);
    sub_main_004AA9EC(auStack_38,param_2);
    if (!(iStack_3c == iStack_34)) {
      iVar4 = iStack_34;
      iVar2 = ((int)data_0059CAAC);
      if ((iStack_3c == 0) || (iVar4 = ((int)data_0059CAAC), iVar2 = iStack_3c, iStack_34 == 0)) {
        iVar2 = sub_main_0017F378(iVar2,iVar4);
      }
      else {
        iVar2 = sub_main_0010046E();
        if (iVar2 == 0) goto LAB_002a6064;
        iVar2 = 0;
      }
    }
    else {
LAB_002a6064:
      iVar2 = 1;
    }
    sub_main_0018627C(auStack_38);
    sub_main_0018627C(auStack_40);
    if (iVar2 != 0) {
      if (piVar3 != *(int **)(param_1 + 0x98)) {
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
        (**(code **)piVar3[2])(piVar3 + 2);
        *piVar3 = *(int *)(param_1 + 0x8c);
        *(int **)(param_1 + 0x8c) = piVar3;
      }
      iVar2 = ((int)data_006124E0);
      if (*(char *)(param_1 + 0x84) == '\x02') {
        bVar1 = true;
LAB_002a6018:
        if (bVar1) {
LAB_002a6020:
          if (*(char *)(((int)data_006124E0) + 4) == '\0') {
            sub_main_00160294();
          }
        }
      }
      else {
        if (*(char *)(param_1 + 0x84) != '\x01') {
          bVar1 = false;
          goto LAB_002a6018;
        }
        if ((*(uint *)(param_1 + 0x80) != 0) &&
           ((*(uint *)(param_1 + 0x80) & ~*(uint *)(((int)data_006124E0) + 0x54)) == 0)) goto LAB_002a6020;
      }
      piVar3 = *(int **)(param_1 + 0x8c);
      iVar4 = *(int *)(param_1 + 0x98);
      if (piVar3 == (int *)0x0) {
        if (*(int *)(param_1 + 0x90) == *(int *)(param_1 + 0x94)) {
          sub_main_0018D5DC(param_1 + 0x88,0);
        }
        piVar3 = *(int **)(param_1 + 0x90);
        *(int **)(param_1 + 0x90) = piVar3 + 0x1c;
      }
      else {
        *(int *)(param_1 + 0x8c) = *piVar3;
      }
      if (piVar3 + 2 != (int *)0x0) {
        sub_main_00205560(piVar3 + 2,param_2);
      }
      *piVar3 = iVar4;
      piVar3[1] = *(int *)(iVar4 + 4);
      **(int * * *)(iVar4 + 4) = piVar3;
      *(int **)(iVar4 + 4) = piVar3;
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      if (*(char *)(param_1 + 0x84) == '\x02') {
        bVar1 = true;
LAB_002a6120:
        if (bVar1) {
LAB_002a6128:
          if (*(char *)(iVar2 + 4) == '\0') {
            sub_main_0016035C(param_1 + 0x60);
          }
        }
      }
      else {
        if (*(char *)(param_1 + 0x84) != '\x01') {
          bVar1 = false;
          goto LAB_002a6120;
        }
        if ((*(uint *)(param_1 + 0x80) != 0) &&
           ((*(uint *)(param_1 + 0x80) & ~*(uint *)(iVar2 + 0x54)) == 0)) goto LAB_002a6128;
      }
      if (*(char *)(param_1 + 0x84) == '\x02') {
        bVar1 = true;
      }
      else {
        if (*(char *)(param_1 + 0x84) == '\x01') {
          if (*(uint *)(param_1 + 0x80) == 0) {
            return 1;
          }
          if ((*(uint *)(param_1 + 0x80) & ~*(uint *)(iVar2 + 0x54)) != 0) {
            return 1;
          }
          { if (*(char *)(iVar2 + 4) == '\0') { sub_main_0016035C(param_1 + 0x60); } return 1; }
        }
        bVar1 = false;
      }
      if (!bVar1) {
        return 1;
      }
      if (*(char *)(iVar2 + 4) == '\0') {
        sub_main_0016035C(param_1 + 0x60);
      }
      return 1;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}

