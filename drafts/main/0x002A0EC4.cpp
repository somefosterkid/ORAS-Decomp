//! 0x002A0EC4 sub_main_002A0EC4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00160F18(...);
extern "C" int sub_main_00568D28(...);
extern "C" int sub_main_00569388(...);
extern "C" int * sub_main_002A0EC4(s32 unused, int *param_1)
{
  int *param_1_c = param_1;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_18;
  undefined1 auStack_14 [4];
  
  iVar1 = param_1_c[4];
  if (iVar1 == 0) {
      return param_1;
  }
    iVar2 = *(int *)(iVar1 + 8);
    if (param_1_c[5] != 0) {
      iVar1 = *(int *)(iVar1 + 4);
      while (iVar1 != 0) {
        sub_main_00569388(param_1_c,*(undefined4 *)(iVar1 + 0xc));
        iVar2 = *(int *)(iVar1 + 8);
        *(int *)(iVar1 + 0xc) = param_1_c[1];
        param_1_c[1] = iVar1;
        iVar1 = iVar2;
      }
      *(int *)(param_1_c[4] + 8) = param_1_c[4];
      *(undefined4 *)(param_1_c[4] + 4) = 0;
      *(int *)(param_1_c[4] + 0xc) = param_1_c[4];
      param_1_c[5] = 0;
    } else {
      while (iVar2 != iVar1) {
        iVar3 = *(int *)(iVar2 + 0xc);
        if (!(*(int *)(iVar2 + 0xc) == 0)) {
          do {
            iVar5 = iVar3;
            iVar3 = *(int *)(iVar5 + 8);
          } while (*(int *)(iVar5 + 8) != 0);
        } else {
          iVar3 = *(int *)(iVar2 + 4);
          iVar5 = iVar2;
          if (iVar2 == *(int *)(iVar3 + 0xc)) {
            do {
              iVar5 = iVar3;
              iVar3 = *(int *)(iVar5 + 4);
            } while (iVar5 == *(int *)(iVar3 + 0xc));
          }
          if (*(int *)(iVar5 + 0xc) != iVar3) {
            iVar5 = iVar3;
          }
        }
        iStack_18 = iVar2;
        sub_main_00568D28(auStack_14, param_1_c, &iStack_18);
        iVar2 = iVar5;
      }
    }
    iVar1 = param_1_c[4];
    *(int *)(iVar1 + 0xc) = param_1_c[1];
    param_1_c[1] = iVar1;
    piVar4 = (int *)*param_1_c;
    while (piVar4 != (int *)0x0) {
      *param_1_c = *piVar4;
      sub_main_00160F18(piVar4[2]);
      sub_main_00160F18(piVar4);
      piVar4 = (int *)*param_1_c;
    }
  return param_1_c;
}

