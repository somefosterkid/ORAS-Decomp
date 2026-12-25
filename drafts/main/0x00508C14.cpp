//@flags: O2
//! 0x00508C14 sub_main_00508C14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00509F78(int *);
extern "C" void sub_main_0050A2B8(int);
extern "C" void sub_main_0050F5CC(...);
extern uint data_00508BA0;
extern "C" undefined4 sub_main_00508C14(s32 unused, int *param_1, int param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1[3] - 5U < data_00508BA0) {
    uVar6 = param_1[3] - 5U;
  } else {
    uVar6 = data_00508BA0;
  }
  do {
    if ((uint)param_1[0x1d] < 2) {
      sub_main_00509F78(param_1);
      if (param_1[0x1d] == 0 && param_2 == 0) {
        return 0;
      }
      if (param_1[0x1d] == 0) {
        iVar5 = param_1[0x17];
        if (iVar5 >= 0) {
          iVar4 = param_1[0xe] + iVar5;
        } else {
          iVar4 = 0;
        }
        sub_main_0050F5CC(param_1,iVar4,param_1[0x1b] - iVar5);
        param_1[0x17] = param_1[0x1b];
        sub_main_0050A2B8(*param_1);
        if (*(int *)(*param_1 + 0x10) == 0) {
          if (param_2 == 4) {
            return 2;
          }
          return 0;
        }
        if (param_2 != 4) {
          uVar2 = 1;
        } else {
          uVar2 = 3;
        }
        return uVar2;
      }
    }
    iVar5 = param_1[0x17];
    uVar3 = param_1[0x1d] + param_1[0x1b];
    uVar1 = iVar5 + uVar6;
    param_1[0x1b] = uVar3;
    param_1[0x1d] = 0;
    if (uVar3 == 0 || uVar1 <= uVar3) {
      param_1[0x1b] = uVar1;
      param_1[0x1d] = uVar3 - uVar1;
      if (iVar5 >= 0) {
        iVar4 = param_1[0xe] + iVar5;
      } else {
        iVar4 = 0;
      }
      sub_main_0050F5CC(param_1,iVar4,uVar1 - iVar5,0);
      param_1[0x17] = param_1[0x1b];
      sub_main_0050A2B8(*param_1);
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
    iVar5 = param_1[0x17];
    if (param_1[0xb] - 0x106U <= (uint)(param_1[0x1b] - iVar5)) {
      if (iVar5 >= 0) {
        iVar4 = param_1[0xe] + iVar5;
      } else {
        iVar4 = 0;
      }
      sub_main_0050F5CC(param_1,iVar4,param_1[0x1b] - iVar5,0);
      param_1[0x17] = param_1[0x1b];
      sub_main_0050A2B8(*param_1);
      if (*(int *)(*param_1 + 0x10) == 0) {
        return 0;
      }
    }
  } while( true );
}

