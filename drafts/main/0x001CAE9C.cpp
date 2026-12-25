//@flags: O2
//! 0x001CAE9C sub_main_001CAE9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CD3EC(...);
extern "C" int sub_main_001CAE9C(uint *param_1,undefined1 *param_2,uint param_3,u8 *param_4,u8 *param_5)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar4 = 0;
  iVar5 = 0;
  iVar2 = *(int *)(param_5 + 0x148);
  if (*(int *)(param_5 + 0x148) == 0) {
    iVar1 = ((int)0x271B);
    iVar2 = sub_main_001CD3EC(param_4);
    uVar4 = (int)(iVar2 + 7 + ((uint)(iVar2 + 7 >> 0x1f) >> 0x1d)) >> 3;
    iVar2 = iVar5;
    if (param_2 != (undefined1 *)0x0) {
      if (param_3 >= uVar4) {
        uVar6 = uVar4;
        if (uVar4 >= 0x80000000) {
          do {
            uVar6 = uVar6 - 1;
            *param_2 = (char)(*(uint *)(*(int *)(param_4 + 4) + (uVar6 & 0xfffffffc)) >>
                             ((uVar6 & 3) << 3));
            param_2 = param_2 + 1;
          } while (uVar6 != 0);
        } else {
          if (0 < (int)uVar4) {
            iVar5 = 0;
            do {
              uVar3 = (uVar4 - iVar5) - 1;
              uVar6 = uVar6 - 1;
              iVar5 = iVar5 + 1;
              *param_2 = (char)(*(uint *)(*(int *)(param_4 + 4) + (uVar3 & 0xfffffffc)) >>
                               ((uVar3 & 3) << 3));
              param_2 = param_2 + 1;
            } while (uVar6 != 0);
          }
        }
      } else {
        *(int *)(param_5 + 0x148) = ((int)0x271B);
        iVar2 = iVar1;
      }
    }
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = uVar4;
  }
  return iVar2;
}

