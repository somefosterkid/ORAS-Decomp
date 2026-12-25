//@flags: fpreg
//! 0x0024F8F4 sub_main_0024F8F4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002A0EC4(...);
extern int data_005D6B70;
extern "C" int sub_main_0024F8F4(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  *param_1 = ((int)&data_005D6B70);
  iVar2 = *(int *)(param_1[5] + 8);
  if (iVar2 != param_1[5]) {
    do {
      if (*(int **)(iVar2 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x14) + 4))(*(int **)(iVar2 + 0x14));
      }
      iVar1 = *(int *)(iVar2 + 0xc);
      if (!(*(int *)(iVar2 + 0xc) == 0)) {
        do {
          iVar2 = iVar1;
          iVar1 = *(int *)(iVar2 + 8);
        } while (*(int *)(iVar2 + 8) != 0);
      } else {
        iVar1 = *(int *)(iVar2 + 4);
        if (iVar2 == *(int *)(iVar1 + 0xc)) {
          do {
            iVar2 = iVar1;
            iVar1 = *(int *)(iVar2 + 4);
          } while (iVar2 == *(int *)(iVar1 + 0xc));
        }
        if (*(int *)(iVar2 + 0xc) != iVar1) {
          iVar2 = iVar1;
        }
      }
    } while (iVar2 != param_1[5]);
  }
  iVar2 = *(int *)(param_1[0xc] + 8);
  if (iVar2 != param_1[0xc]) {
    do {
      if (*(int **)(iVar2 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x14) + 4))(*(int **)(iVar2 + 0x14));
      }
      iVar1 = *(int *)(iVar2 + 0xc);
      if (!(*(int *)(iVar2 + 0xc) == 0)) {
        do {
          iVar2 = iVar1;
          iVar1 = *(int *)(iVar2 + 8);
        } while (*(int *)(iVar2 + 8) != 0);
      } else {
        iVar1 = *(int *)(iVar2 + 4);
        if (iVar2 == *(int *)(iVar1 + 0xc)) {
          do {
            iVar2 = iVar1;
            iVar1 = *(int *)(iVar2 + 4);
          } while (iVar2 == *(int *)(iVar1 + 0xc));
        }
        if (*(int *)(iVar2 + 0xc) != iVar1) {
          iVar2 = iVar1;
        }
      }
    } while (iVar2 != param_1[0xc]);
  }
  iVar2 = sub_main_002A0EC4(param_1 + 8);
  iVar2 = sub_main_002A0EC4(iVar2 + -0x1c);
  return iVar2 + -4;
}

