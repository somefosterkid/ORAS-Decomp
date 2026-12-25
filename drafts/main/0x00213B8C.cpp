//! 0x00213B8C sub_main_00213B8C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_006126C0[];
extern "C" int sub_main_00132128(...);
extern "C" undefined4 sub_main_00213C0C(...);
extern "C" int sub_main_00213FD0(...);
extern "C" void sub_main_00213B8C(u8 *param_1,u8 *param_2,undefined4 param_3,undefined4 param_4)
{
  int iVar1;
  
  if (((*(ushort *)(param_2 + 0xa2) & 0xf) != 1) || (iVar1 = sub_main_00213FD0(param_1), iVar1 != 0)
     ) {
    int tmp_ld = *(uint *)(param_1 + 0x28);
    iVar1 = sub_main_00132128(*data_006126C0 - tmp_ld,
                              data_006126C0[1] -
                              (*(int *)(param_1 + 0x2c) +
                              (uint)(*data_006126C0 < tmp_ld)),1000,0,param_4);
    *(int *)(param_2 + 0xb8) = iVar1 + *(int *)(param_1 + 0x30);
    sub_main_00213C0C(param_1,param_2,param_3,param_1 + 0xc,*(undefined4 *)(param_1 + 8));
  }
  return;
}

