//! 0x0052C8DC sub_main_0052C8DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00160F18(void* p);
extern "C" void sub_main_00567C78(int *param_1, int *, int *param_3);
extern "C" int sub_main_005682D4(int *, int);
extern int data_0052CA38;
extern "C" undefined4 * sub_main_0052C8DC(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_20;
  undefined1 auStack_1c [8];
  
  piVar1 = (int *)(param_1 + 1);
  *param_1 = data_0052CA38;
  iVar2 = param_1[5];
  if (iVar2 != 0) {
    iVar5 = *(int *)(iVar2 + 8);
    iVar3 = iStack_20;
    if (param_1[6] == 0) {
      while (iStack_20 = iVar5, iStack_20 != iVar2) {
        iVar3 = *(int *)(iStack_20 + 0xc);
        if (*(int *)(iStack_20 + 0xc) == 0) {
          iVar3 = *(int *)(iStack_20 + 4);
          iVar5 = iStack_20;
          if (iStack_20 == *(int *)(iVar3 + 0xc)) {
            do {
              iVar5 = iVar3;
              iVar3 = *(int *)(iVar5 + 4);
            } while (iVar5 == *(int *)(iVar3 + 0xc));
          }
          if (*(int *)(iVar5 + 0xc) != iVar3) {
            iVar5 = iVar3;
          }
        }
        else {
          do {
            iVar5 = iVar3;
            iVar3 = *(int *)(iVar5 + 8);
          } while (*(int *)(iVar5 + 8) != 0);
        }
        sub_main_00567C78((int *)auStack_1c,piVar1,&iStack_20);
        iVar3 = iStack_20;
      }
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        sub_main_005682D4(piVar1,*(undefined4 *)(iVar2 + 0xc));
        iVar3 = *(int *)(iVar2 + 8);
        *(undefined4 *)(iVar2 + 0xc) = param_1[2];
        param_1[2] = iVar2;
        iVar2 = iVar3;
      }
      *(undefined4 *)(param_1[5] + 8) = param_1[5];
      *(undefined4 *)(param_1[5] + 4) = 0;
      *(undefined4 *)(param_1[5] + 0xc) = param_1[5];
      param_1[6] = 0;
      iVar3 = iStack_20;
    }
    iStack_20 = iVar3;
    iVar2 = param_1[5];
    *(undefined4 *)(iVar2 + 0xc) = param_1[2];
    param_1[2] = iVar2;
    piVar4 = (int *)*piVar1;
    while (piVar4 != (int *)0x0) {
      *piVar1 = *piVar4;
      sub_main_00160F18((void *)(piVar4[2]));
      sub_main_00160F18(piVar4);
      piVar4 = (int *)*piVar1;
    }
  }
  return param_1;
}

