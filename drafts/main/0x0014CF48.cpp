//@flags: fpreg
//! 0x0014CF48 sub_main_0014CF48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00166530(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);
extern "C" int sub_main_00166608(int param_1,undefined4 param_2);
extern "C" void sub_main_0016669C(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, uint param_5);
extern "C" int sub_main_0016ACCC(int);
extern "C" int sub_main_0016ACDC(int);
extern "C" undefined4 sub_main_0016AE38(int param_1);
extern "C" void sub_main_0014CF48(int param_1,int param_2,uint param_3,int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  
  if (*(char *)(param_1 + 2) == '\0') {
    iVar1 = sub_main_0016ACCC(param_1 + 0xc);
    if (iVar1 == 0) {
      if (param_4 == 0) {
        piVar5 = *(int **)(param_2 + 0x10);
        uVar4 = *(undefined4 *)(param_1 + 8);
        uVar6 = param_3 ^ 1;
        pcVar8 = *(code **)(*piVar5 + 0x44);
        param_2 = 1;
      }
      else {
        piVar5 = *(int **)(param_2 + 0x10);
        uVar4 = *(undefined4 *)(param_1 + 8);
        uVar6 = 1;
        pcVar8 = *(code **)(*piVar5 + 0x48);
      }
      (*pcVar8)(piVar5,uVar4,param_2,uVar6);
    }
    else {
      iVar2 = sub_main_0016ACDC(param_1 + 0xc);
      iVar7 = 0;
      if (0 < iVar1) {
        do {
          iVar3 = sub_main_00166608(*(undefined4 *)(param_2 + 0x14),iVar2 + iVar7 * 0x14);
          if (iVar3 != 0) {
            if (param_4 != 0) {
              uVar4 = sub_main_0016AE38(param_1 + 0xc);
              sub_main_0016669C(iVar3,*(undefined4 *)(param_1 + 8),param_2,uVar4,param_3 ^ 1);
            } else {
              uVar4 = sub_main_0016AE38(param_1 + 0xc);
              sub_main_00166530(iVar3,*(undefined4 *)(param_1 + 8),uVar4,param_3 ^ 1);
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar1);
      }
    }
    *(char *)(param_1 + 3) = (char)param_3;
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return;
}

