//! DllEshop:0x000015B0 sub_DllEshop_000015B0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllEshop_00003000(...);
extern "C" int sub_DllEshop_00000200(...);
extern "C" int sub_DllEshop_00000218(...);
extern "C" int sub_DllEshop_00000378(...);
extern "C" int sub_DllEshop_00000380(...);
extern "C" int sub_DllEshop_00000388(...);
extern "C" int sub_DllEshop_00000390(...);
extern code * data_00003004;
extern u32 * data_000016E4;
extern "C" void sub_DllEshop_000015B0(u8 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)
{
  undefined4 param_5_c = param_5;
  undefined4 param_2_c = param_2;
  
  if (param_4 == 0) {
    sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),0,*data_000016E4);
  }
  sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),param_5_c,8,1);
  {
    undefined1 auStack_28 [20];
    if (param_3 != 0) {
      sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),0,0x6c,1);
      sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),0,0x6e,1);
      sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c), 0, 0xb, 0);
      sub_DllEshop_00000200(auStack_28,0x200,*(undefined4 *)(*(int *)(param_1 + 0x78) + 4));
      sub_DllEshop_00000380(*(undefined4 *)(param_1 + 0x5c),auStack_28,param_2_c);
      sub_DllEshop_00000388(*(undefined4 *)(param_1 + 0x5c),auStack_28);
      *(undefined1 *)(param_1 + 0x8c) = 1;
      sub_DllEshop_00000218(auStack_28);
      return;
    }
  }
  sub_DllEshop_00000390(param_1,param_5_c,0xb,param_2_c);
  sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),0,0x6c);
  sub_DllEshop_00000378(*(undefined4 *)(param_1 + 0x5c),0,0x6e);
                    /* WARNING: Could not recover jumptable at 0x00000378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sub_DllEshop_00003000(*(undefined4 *)(param_1 + 0x5c),0,0xb,1);
  return;
}

