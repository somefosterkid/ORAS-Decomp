//! 0x005167FC sub_main_005167FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0019CA58(...);
extern "C" undefined4 sub_main_0019CB0C(...);
//! 0x005167FC sub_main_005167FC
extern "C" void sub_main_005167FC(u8 *param_1,undefined4 param_2,int param_3,int param_4,int param_5)
{
  u8 *param_1_c = param_1;
  int param_3_c = param_3;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = sub_main_0019CB0C(param_1, param_2, param_3, param_4);
  uVar4 = param_5 - 1;
  *(undefined4 *)(param_1_c + param_3_c * 4) = uVar1;
  if (0 < (int)uVar4) {
    uVar5 = uVar4 & 3;
    param_1_c = param_1_c + (uVar5 + 1) * 4;
    puVar3 = (undefined4 *)(param_4 + (uVar5 + 1) * 4);
    puVar2 = (undefined4 *)(param_1_c + param_3_c * 4);
    if (uVar5 != 0) {
      if (uVar5 != 1) {
        if (uVar5 != 2) {
          if (uVar5 != 3) {
            return;
          }
          uVar1 = sub_main_0019CA58(param_1_c + -0xc,param_2,param_3_c,puVar3[-3]);
          puVar2[-3] = uVar1;
        }
        uVar1 = sub_main_0019CA58(param_1_c + -8,param_2,param_3_c,puVar3[-2]);
        puVar2[-2] = uVar1;
      }
      uVar1 = sub_main_0019CA58(param_1_c + -4,param_2,param_3_c,puVar3[-1]);
      puVar2[-1] = uVar1;
    }
    for (; 3 < (int)uVar4; uVar4 = uVar4 - 4) {
      uVar1 = sub_main_0019CA58(param_1_c,param_2,param_3_c,*puVar3);
      *puVar2 = uVar1;
      uVar1 = sub_main_0019CA58(param_1_c + 4,param_2,param_3_c,puVar3[1]);
      puVar2[1] = uVar1;
      u8 * param_1_c_t33 = param_1_c;
      uVar1 = sub_main_0019CA58(param_1_c_t33 + 8,param_2,param_3_c,puVar3[2]);
      puVar2[2] = uVar1;
      uVar1 = sub_main_0019CA58(param_1_c + 0xc,param_2,param_3_c,puVar3[3]);
      puVar2[3] = uVar1;
      param_1_c = param_1_c + 0x10;
      puVar3 = puVar3 + 4;
      puVar2 = puVar2 + 4;
    }
  }
  return;
}

