//! 0x00214B80 sub_main_00214B80
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
extern "C" void sub_main_00192404(...);
extern "C" void sub_main_00214B80(s32 unused, u8 *param_1)
{
  uint uVar3;
  int iStack_20;
  undefined1 auStack_14 [4];
  
  sub_main_00178848(&iStack_20);
  uVar3 = iStack_20 - *(int *)(param_1 + 0x28);
  if (999 < uVar3) {
    int iStack_18;
    undefined4 uStack_1c;
    *(int *)(param_1 + 0x28) = iStack_20;
    *(undefined4 *)(param_1 + 0x2c) = uStack_1c;
    iStack_18 = *(int *)(*(int *)(param_1 + 0x14) + 8);
    while (iStack_18 != *(int *)(param_1 + 0x14)) {
      int iVar1;
      if (uVar3 < *(uint *)(iStack_18 + 0x50)) {
        *(uint *)(iStack_18 + 0x50) = *(uint *)(iStack_18 + 0x50) - uVar3;
        iVar1 = *(int *)(iStack_18 + 0xc);
        if (*(int *)(iStack_18 + 0xc) == 0) {
          iVar1 = *(int *)(iStack_18 + 4);
          if (iStack_18 == *(int *)(iVar1 + 0xc)) {
            do {
              iStack_18 = iVar1;
              iVar1 = *(int *)(iStack_18 + 4);
            } while (iStack_18 == *(int *)(iVar1 + 0xc));
          }
          if (*(int *)(iStack_18 + 0xc) != iVar1) {
            iStack_18 = iVar1;
          }
        }
        else {
          do {
            iStack_18 = iVar1;
            iVar1 = *(int *)(iStack_18 + 8);
          } while (*(int *)(iStack_18 + 8) != 0);
        }
      }
      else {
        int iVar2;
        iVar1 = *(int *)(iStack_18 + 0xc);
        if (!(*(int *)(iStack_18 + 0xc) == 0)) {
          do {
            iVar2 = iVar1;
            iVar1 = *(int *)(iVar2 + 8);
          } while (*(int *)(iVar2 + 8) != 0);
        } else {
          iVar1 = *(int *)(iStack_18 + 4);
          iVar2 = iStack_18;
          if (iStack_18 == *(int *)(iVar1 + 0xc)) {
            do {
              iVar2 = iVar1;
              iVar1 = *(int *)(iVar2 + 4);
            } while (iVar2 == *(int *)(iVar1 + 0xc));
          }
          if (*(int *)(iVar2 + 0xc) != iVar1) {
            iVar2 = iVar1;
          }
        }
        sub_main_00192404(auStack_14,param_1 + 4,&iStack_18);
        iStack_18 = iVar2;
      }
    }
  }
  return;
}

