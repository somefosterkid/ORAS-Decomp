//! 0x00516680 sub_main_00516680
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00513788(...);
extern "C" void sub_main_005167FC(...);
extern "C" void sub_main_00516B8C(...);
extern "C" undefined4 sub_main_00516680(u8 *param_1,int param_2,int param_3,int param_4,int param_5)
{
  int param_5_c = param_5;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 8);
  uVar5 = *(uint *)(iVar2 + 0xc);
  if (param_3 == 0) {
    puVar1 = (undefined4 *)(param_4 + uVar5 * 4);
    param_5_c = param_4;
    if (0 < (int)uVar5) {
      puVar3 = puVar1 + -1;
      if ((uVar5 & 1) != 0) {
        *puVar1 = 0;
        puVar3 = puVar1;
      }
      for (iVar4 = (int)uVar5 >> 1; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar3[1] = 0;
        puVar3 = puVar3 + 2;
        *puVar3 = 0;
      }
    }
  }
  else {
    iVar4 = param_4;
    if (param_4 == 0) {
      iVar4 = *(int *)(iVar2 + 0x14);
    }
    if ((param_3 == iVar4) && (param_2 != param_3)) {
      sub_main_00516B8C(param_5_c,param_3,uVar5,param_2,param_4);
    }
    else {
      sub_main_005167FC(param_5_c,param_3,uVar5,iVar4,uVar5);
    }
  }
  sub_main_00513788(param_2,param_5_c,*(undefined4 *)(iVar2 + 0x2c),*(undefined4 *)(iVar2 + 0xc),
                    *(undefined4 *)(iVar2 + 0x58));
  return 0;
}

