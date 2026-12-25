//! 0x00519E14 sub_main_00519E14
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CA078(...);
extern "C" void sub_main_001CA178(...);
extern "C" int sub_main_001CA260(...);
extern "C" void sub_main_001CA31C(...);
extern "C" int sub_main_001CA544(...);
extern "C" int sub_main_001CA5B8(...);
extern "C" void sub_main_001CF630(int param_1,int param_2);
extern "C" int sub_main_001CF648(...);
extern int data_00519DB0;
extern int data_00519DB4;
extern "C" int sub_main_00519E14(undefined4 *param_1,uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puStack_28;
  
  iVar3 = 0;
  param_1[2] = 0;
  if (0 < (int)param_1[8]) {
    do {
      sub_main_001CA31C(*(undefined4 *)(param_1[9] + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[8]);
  }
  sub_main_001CF630(param_1[9],*param_1);
  sub_main_001CA078(param_1 + 10,0);
  sub_main_001CA178((Unk_main_vtable_005E1930 *)(param_1 + 10),*param_1);
  param_1[9] = 0;
  puVar4 = param_1 + 10;
  param_1[8] = 0;
  iVar1 = sub_main_001CA260(puVar4,param_1[0x5f]);
  iVar3 = data_00519DB0;
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = param_1[7];
  if ((((0 < (int)param_1[6]) && (*(int *)(iVar1 + 8) != 0)) &&
      ((*(int *)(iVar1 + 8) != 1 || (**(int **)(iVar1 + 4) != 0)))) && (*(int *)(iVar1 + 0x20) != 0)
     ) {
    if (*(int *)(iVar1 + 0x20) == 1) {
      if (**(int **)(iVar1 + 0x1c) == 0) {
        return data_00519DB0;
      }
      if (**(int **)(iVar1 + 0x1c) == 1) {
        return data_00519DB4;
      }
    }
    iVar2 = sub_main_001CF648(&puStack_28,4,*param_1,0x100);
    if (iVar2 != 0) {
      return iVar2;
    }
    ((undefined4 * *)param_1)[9] = puStack_28;
    iVar2 = sub_main_001CA544(puStack_28,*param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    param_1[8] = 1;
    sub_main_001CA5B8(*puStack_28,1,iVar1,0,0,puVar4);
    sub_main_001CA5B8(*puStack_28,3,iVar1 + 0x18,0,0,puVar4);
    param_1[4] = 0;
    iVar1 = param_1[0x5c];
    param_1[2] = 1;
    param_1[3] = (uint)(iVar1 == 0);
    if ((iVar1 == 0 & param_2) != 0 || iVar1 != 0) {
      return iVar1;
    }
  }
  return iVar3;
}

