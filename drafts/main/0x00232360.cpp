//@flags: O2
//! 0x00232360 sub_main_00232360
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0023241C(...);
//! 0x00232360 sub_main_00232360
extern "C" undefined4 sub_main_00232360(undefined4 param_1,u8 *param_2,undefined4 param_3,int *param_4)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iStack_1c;
  int aiStack_18 [2];
  
  int tmp_ld = *(int *)(param_2 + 0xc);
  iVar3 = tmp_ld;
  if (iVar3 < *(int *)(*(int *)(param_2 + 8) + 0x10)) {
    iStack_1c = 0;
    aiStack_18[0] = 0;
    u8* a_38 = param_2;
    iVar1 = sub_main_0023241C(param_1,a_38,param_3,&iStack_1c,aiStack_18);
    if (iVar1 != 0) {
      u8 tmp_ld_t5 = tmp_ld;
      uVar2 = tmp_ld_t5 + 0x10;
      iVar1 = *(int *)(param_2 + 8);
      if (uVar2 <= *(uint *)(iVar1 + 0x10)) {
        *(uint *)(param_2 + 0xc) = uVar2;
        uVar2 = uVar2 + iStack_1c;
        if (uVar2 <= *(uint *)(iVar1 + 0x10)) {
          *(uint *)(param_2 + 0xc) = uVar2;
          uVar2 = uVar2 + aiStack_18[0];
          if (uVar2 <= *(uint *)(iVar1 + 0x10)) {
            *(uint *)(param_2 + 0xc) = uVar2;
            if (param_4 != (int *)0x0) {
              *param_4 = uVar2 - iVar3;
            }
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

