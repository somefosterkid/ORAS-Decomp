//! 0x00536558 sub_main_00536558
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160B24(void* ctx, u32 state);
extern "C" int sub_main_00171FCC(int, int);
extern "C" int sub_main_0017F058(void);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" int sub_main_00536558(u8 *param_1,undefined4 param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = sub_main_0017F058();
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  iVar1 = 0;
  if (iVar2 != 0) {
    piVar3 = *(int **)(param_1 + 0x8c);
    if (piVar3 == (int *)0x0) {
      if (*(int *)(param_1 + 0x170) != 0) {
        if ((uint)(*(int *)(param_1 + 0x180) + param_3) <= *(uint *)(param_1 + 0x174)) {
          sub_main_00300CDC(*(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x180),param_2,param_3);
          *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + param_3;
          return 1;
        }
        *(undefined1 *)(param_1 + 0x184) = 1;
        sub_main_00160B24(param_1 + 0x98,4);
        return 0;
      }
      iVar1 = 1;
    }
    else {
      if (*(char *)(param_1 + 0x186) != '\0') {
        *(undefined1 *)(param_1 + 0x186) = 0;
        if (*(char *)(param_1 + 0x178) != '\0') {
          (**(code **)(*piVar3 + 8))
                    (piVar3,*(undefined4 *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x134),
                     *(undefined4 *)(param_1 + 0x148),*(undefined2 *)(param_1 + 0x14c),
                     *(undefined2 *)(param_1 + 0x14e),1);
          iVar1 = sub_main_0017F058();
          iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
          if (iVar1 == 0) {
            return 0;
          }
        }
        (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))
                  (*(int **)(param_1 + 0x8c),*(undefined4 *)(param_1 + 0x114),
                   *(undefined4 *)(param_1 + 0x134));
        iVar1 = sub_main_0017F058();
        iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1 + 0x6c));
        if (iVar1 == 0) {
          return 0;
        }
      }
      iVar1 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))
                        (*(int **)(param_1 + 0x8c),param_2,param_3);
      if (iVar1 != 0) {
        *(int *)(param_1 + 0x180) = *(int *)(param_1 + 0x180) + param_3;
      }
    }
  }
  return iVar1;
}

