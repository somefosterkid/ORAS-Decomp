//! 0x0011EEA4 sub_main_0011EEA4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" int sub_main_0012BB30(int *, int, int, int);
extern "C" void sub_main_0012BCF4(...);
extern int data_006173F0;
extern int data_005A55FC;
static int sub_main_0011EEA4_body(undefined4 *param_1, s32 k0) {
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  iVar1 = param_1[4];
  if ((bVar6 = iVar1 == 0)) {
    iVar1 = param_1[3];
}
  if (!(!bVar6 || iVar1 != 0)) {
      return iVar1;
  }
    iVar1 = 1;
    if (*(char *)(param_1 + 2) != '\0') {
      piVar5 = (int *)param_1[1];
      uVar2 = (**(code **)(*piVar5 + 0x1c))(piVar5);
      iVar1 = sub_main_0012BB30(piVar5,0x10,uVar2,1);
      if (param_1[4] == 0) {
        param_1[4] = iVar1;
      }
      else {
        *(undefined4 *)(iVar1 + 4) = param_1[4];
        *(int *)(param_1[4] + 8) = iVar1;
        param_1[4] = iVar1;
      }
      iVar1 = 3;
      *(undefined4 *)(param_1[4] + 0xc) = param_1[3];
      *(undefined1 *)((int)param_1 + 10) = k0;
      *(undefined1 *)(param_1 + 2) = k0;
      param_1[3] = k0;
    }
    if ((iVar3 = (**(code **)*param_1)(param_1)) == 0) {
      iVar3 = param_1[4];
      bVar6 = iVar3 == 0;
      if (bVar6) {
        iVar3 = param_1[3];
      }
      if (bVar6 && iVar3 == 0) {
        iVar1 = k0;
      }
    }
    else {
      iVar1 = param_1[4];
      if (*(char *)((int)param_1 + 9) == '\0') {
        if (*(int *)(iVar1 + 4) == 0) {
          sub_main_0012BCF4(param_1,iVar1);
          param_1[4] = k0;
        }
        else {
          *(undefined4 *)(*(int *)(iVar1 + 4) + 8) = k0;
          param_1[4] = *(undefined4 *)(iVar1 + 4);
          sub_main_0012BCF4(param_1,iVar1);
        }
      }
      else {
        piVar5 = (int *)param_1[1];
        uVar2 = (**(code **)(*piVar5 + 0x1c))(piVar5);
        iVar4 = sub_main_0012BB30(piVar5,0x10,uVar2,1);
        iVar3 = data_006173F0;
        if (*(char *)param_1[4] != '\x04') {
          do {
            do {
            } while (*(code **)(iVar3 + 0x6c) == (code *)0x0);
            (**(code **)(iVar3 + 0x6c))(&data_005A55FC);
          } while( true );
        }
        iVar3 = *(int *)((char *)param_1[4] + 4);
        if (iVar3 != 0) {
          *(int *)(iVar4 + 4) = iVar3;
          *(int *)(iVar3 + 8) = iVar4;
        }
        sub_main_0012BCF4(param_1,param_1[4]);
        param_1[4] = iVar4;
        *(undefined4 *)(iVar4 + 0xc) = param_1[3];
        *(undefined1 *)((int)param_1 + 9) = k0;
        param_1[3] = k0;
      }
      _ZdlPv(iVar1);
      iVar1 = 2;
    }
  return iVar1;
}

extern "C" int sub_main_0011EEA4(undefined4 *param_1) {
    return sub_main_0011EEA4_body(param_1, 0);
}

