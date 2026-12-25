//@flags: O2
//! 0x0051C7E8 sub_main_0051C7E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF6A4(...);
extern "C" int sub_main_001D1170(...);
extern "C" int sub_main_0051C7E8(u8 *param_1,undefined4 *param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int iVar2_c;
  undefined4 auStack_18[2];
  
  auStack_18[0] = 0;
  auStack_18[1] = 0;
  if ((iVar1 = sub_main_001D1170(param_3,*param_2,auStack_18)) == 0) {
    iVar2 = sub_main_001CF6A4(*(undefined4 *)(param_1 + 0x24),param_2[5],param_2[4],0x100,auStack_18[1],
                              auStack_18[0],0x12);
    iVar2_c = iVar2;
    iVar1 = 0;
    if (iVar2_c != 0) {
      iVar1 = 0x2715;
    }
  }
  return iVar1;
}

