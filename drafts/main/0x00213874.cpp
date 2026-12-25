//@flags: O2
//! 0x00213874 sub_main_00213874
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_006126C0[];
extern "C" int sub_main_00132128(int param_1,int param_2,int param_3,uint param_4);
extern "C" undefined4 sub_main_00213874(u8 *param_1,u8 *param_2)
{
  bool bVar1;
  uint iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_2 + 0xb0) != -2) {
    iVar2 = sub_main_00132128(*data_006126C0 - *(uint *)(param_1 + 0x28),
                              data_006126C0[1] -
                              (*(int *)(param_1 + 0x2c) +
                              (uint)(*data_006126C0 < *(uint *)(param_1 + 0x28))),1000,0);
    iVar2 = iVar2 + *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(param_2 + 0xb8);
    iVar4 = iVar2 + -0x96;
    if (((iVar3 == iVar4) || (0 < iVar3 - iVar4)) &&
       ((iVar2 = iVar2 + 0x96, iVar2 == iVar3 || (0 < iVar2 - iVar3)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      return 0;
    }
  }
  return 1;
}

