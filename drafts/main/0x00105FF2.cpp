//@flags: thumbOs
//! 0x00105FF2 sub_main_00105FF2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002FFA58(undefined4 *);
extern "C" int sub_main_00300B98(int *, undefined4 *);
template <class P> static inline int ihvc_0xc(P p) { return (**(code **)(*p + 0xc))(p); }
extern "C" void sub_main_00105FF2(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  int *param_1_c = param_1;
  undefined1 uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = param_3;
  uStack_14 = param_4;
  uVar1 = ihvc_0xc(param_1_c);
  *(undefined1 *)(param_1_c + 4) = uVar1;
  uVar1 = (**(code **)(*param_1_c + 0x10))(param_1_c);
  *(undefined1 *)((int)param_1_c + 0x11) = uVar1;
  (**(code **)(*param_1_c + 0x14))(&uStack_14,param_1_c);
  sub_main_00300B98(param_1_c + 5,&uStack_14);
  sub_main_002FFA58(&uStack_14);
  (**(code **)(*param_1_c + 0x1c))(&uStack_18,param_1_c);
  sub_main_00300B98(param_1_c + 7,&uStack_18);
  sub_main_002FFA58(&uStack_18);
  (**(code **)(*param_1_c + 0x18))(&uStack_18,param_1_c);
  sub_main_00300B98(param_1_c + 6,&uStack_18);
  sub_main_002FFA58(&uStack_18);
  param_1_c[8] = param_1_c[6];
  param_1_c[9] = 1;
  param_1_c[0xb] = 0;
  param_1_c[10] = param_1_c[7];
  param_1_c[0xc] = 2;
  param_1_c[0xd] = (int)(param_1_c + 8);
  return;
}

