//@flags: fpregO2
//! DllConfig:0x00002634 sub_DllConfig_00002634
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllConfig_00004284[];
extern "C" undefined4 sub_DllConfig_00000188(...);
extern "C" int sub_DllConfig_00000208(...);
extern "C" int sub_DllConfig_00000210(...);
extern "C" int sub_DllConfig_00000238(...);
//! DllConfig:0x00002634 sub_DllConfig_00002634
extern "C" undefined4 sub_DllConfig_00002634(u8 *param_1,s8 param_2)
{
  undefined4 uVar1;
  float fStack_2c;
  u8* param_1_c34;
  undefined1 auStack_24;
  param_1_c34 = param_1;
  float fStack_28 [4];
  f32 auStack_18[3];
  
  if (param_2 < 6) {
    uVar1 = sub_DllConfig_00000188(param_1,0);
    sub_DllConfig_00000238
              (param_1 + 0x14,uVar1,*(undefined4 *)(data_DllConfig_00004284 + param_2 * 0x18 + 4),auStack_24);
    uVar1 = sub_DllConfig_00000188(param_1,0);
    fStack_28[0] = 0.0f;
    fStack_2c = 0.0f;
    sub_DllConfig_00000208(param_1 + 0x14,uVar1,0x60,auStack_18);
    sub_DllConfig_00000210(param_1 + 0x14,uVar1,0x60,fStack_28,&fStack_2c);
    if (fStack_28[2] < auStack_18[1] - (2.0f + fStack_2c * 0.5f)) {
      return 1;
    }
  }
  return 0;
}

