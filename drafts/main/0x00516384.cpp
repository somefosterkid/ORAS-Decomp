//! 0x00516384 sub_main_00516384
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CBB64(...);
extern "C" void sub_main_001CF630(...);
extern "C" int sub_main_001CA86C(...);
extern int data_00516380;
extern "C" int sub_main_00516384(undefined4 *param_1,int param_2,u8 *param_3,undefined4 param_4,u8 *param_5)
{
  int param_2_c = param_2;
  u8 *param_5_c = param_5;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uStack_1c;
  
  iVar1 = *(int *)(param_5_c + 0x148);
  if (!(*(int *)(param_5_c + 0x148) == 0)) {
      return iVar1;
  }
    iVar4 = param_1[2];
    if (param_2_c == 1) {
      sub_main_001CBB64(iVar4,param_3,param_5_c);
      uVar6 = *(uint *)param_1[1];
      if (*(uint *)(param_3 + 8) < uVar6) {
        if ((((uVar6 <= *(uint *)(iVar4 + 0x1c)) ||
             (iVar1 = sub_main_001CA86C(iVar4 + 0x10,uVar6,1,param_5_c), iVar1 == 0)) &&
            (uVar3 = *(uint *)(iVar4 + 0x18), uVar3 < uVar6)) && (0 < (int)(uVar6 - uVar3))) {
          uVar2 = ~((uVar6 - uVar3) - 1) & 1;
          if (uVar2 == 1) {
            *(undefined4 *)(*(int *)(iVar4 + 0x14) + uVar3 * 4) = 0;
          }
          uVar3 = (uint)(uVar2 == 1);
          if (uVar2 < uVar6 - *(int *)(iVar4 + 0x18)) {
            do {
              uVar2 = uVar2 + 2;
              iVar1 = uVar3 + 1;
              *(undefined4 *)(*(int *)(iVar4 + 0x14) + (*(int *)(iVar4 + 0x18) + uVar3) * 4) = 0;
              uVar3 = uVar3 + 2;
              *(undefined4 *)(*(int *)(iVar4 + 0x14) + (*(int *)(iVar4 + 0x18) + iVar1) * 4) = 0;
            } while (uVar2 < uVar6 - *(int *)(iVar4 + 0x18));
          }
        }
        if (((uVar6 <= *(uint *)(iVar4 + 0x34)) ||
            (iVar1 = sub_main_001CA86C(iVar4 + 0x28,uVar6,1,param_5_c), iVar1 == 0)) &&
           ((uVar3 = *(uint *)(iVar4 + 0x30), uVar3 < uVar6 && (0 < (int)(uVar6 - uVar3))))) {
          uVar2 = ~((uVar6 - uVar3) - 1) & 1;
          if (uVar2 == 1) {
            *(undefined4 *)(*(int *)(iVar4 + 0x2c) + uVar3 * 4) = 0;
          }
          uVar3 = (uint)(uVar2 == 1);
          if (uVar2 < uVar6 - *(int *)(iVar4 + 0x30)) {
            do {
              uVar2 = uVar2 + 2;
              iVar1 = uVar3 + 1;
              *(undefined4 *)(*(int *)(iVar4 + 0x2c) + (*(int *)(iVar4 + 0x30) + uVar3) * 4) = 0;
              uVar3 = uVar3 + 2;
              *(undefined4 *)(*(int *)(iVar4 + 0x2c) + (*(int *)(iVar4 + 0x30) + iVar1) * 4) = 0;
            } while (uVar2 < uVar6 - *(int *)(iVar4 + 0x30));
          }
        }
      }
      return *(int *)(param_5_c + 0x148);
    }
    iVar1 = data_00516380;
    if (param_2_c == 3) {
      uVar5 = *param_1;
      iVar1 = sub_main_001CBB64(param_3,&uStack_1c,uVar5,param_4,param_5_c);
      if (iVar1 == 0) {
        if (*(int *)(iVar4 + 0x60) != 0) {
          sub_main_001CF630(*(int *)(iVar4 + 0x60),uVar5);
        }
        *(undefined4 *)(iVar4 + 0x60) = uStack_1c;
        iVar1 = 0;
      }
    }
  return iVar1;
}

