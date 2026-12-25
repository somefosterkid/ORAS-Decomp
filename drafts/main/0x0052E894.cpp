//! 0x0052E894 sub_main_0052E894
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0017E9BC(undefined4 *);
extern "C" void sub_main_0017EA10(undefined4 *);
extern "C" void sub_main_001838EC(undefined1 *, int *, undefined4 *, int *);
extern "C" void sub_main_001899A4(int *, undefined4 *, undefined4 *);
extern "C" void sub_main_00264B80(int, undefined4 *);
extern "C" void sub_main_0030182C(void *);
extern int data_005D63BC;
extern int data_005D645C;
extern int data_005D6184;
extern int data_005D7358;
extern u8 data_006124E0[];
extern "C" undefined4 * sub_main_0052E894(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uStack_20;
  int iStack_1c;
  undefined1 auStack_18 [8];
  
  *param_1 = data_005D63BC;
  sub_main_0017E9BC(param_1 + 4);
  iVar1 = param_1[0x15];
  while (iVar1 != 0) {
    uStack_20 = *(undefined4 *)(param_1[0x14] + 8);
    sub_main_001899A4(&iStack_1c,param_1 + 0x10,&uStack_20);
    iVar1 = param_1[0x15];
  }
  sub_main_0017EA10(param_1 + 4);
  piVar4 = (int *)(param_1 + 0x10);
  iVar1 = param_1[0x14];
  if (iVar1 != 0) {
    uStack_20 = *(undefined4 *)(iVar1 + 8);
    iStack_1c = iVar1;
    sub_main_001838EC(auStack_18,piVar4,&uStack_20,&iStack_1c);
    iVar1 = param_1[0x14];
    *(undefined4 *)(iVar1 + 0xc) = param_1[0x11];
    param_1[0x11] = iVar1;
    piVar2 = (int *)*piVar4;
    while (piVar2 != (int *)0x0) {
      *piVar4 = *piVar2;
      if (piVar2[2] != 0) {
        pcVar3 = *(code **)(piVar2[2] + -8);
        if (pcVar3 == (code *)0x0) {
          sub_main_0030182C(0);
        }
        else {
          (*pcVar3)();
        }
      }
      if (piVar2 != (int *)0x0) {
        if ((code *)piVar2[-2] == (code *)0x0) {
          sub_main_0030182C(piVar2 + -2);
        }
        else {
          (*(code *)piVar2[-2])();
        }
      }
      piVar2 = (int *)*piVar4;
    }
  }
  param_1[4] = data_005D645C;
  param_1[5] = data_005D6184;
  *param_1 = data_005D7358;
  sub_main_00264B80(*(undefined4 *)(data_006124E0 + 0x168),param_1);
  return param_1;
}

