//@flags: O2
//! 0x0051C9AC sub_main_0051C9AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF6A4(...);
extern "C" int sub_main_001D1170(...);
extern "C" bool sub_main_0051C9AC(u8 *param_1,undefined4 *param_2,undefined4 param_3)
{
  int iVar1;
  int iVar2;
  undefined4 auStack_14 [2];
  
  iVar1 = sub_main_001D1170(param_3,*param_2,auStack_14);
  if (iVar1 == 0) {
    iVar2 = sub_main_001CF6A4(*(undefined4 *)(param_1 + 0x24),param_2[5],param_2[4],0x101,
                              auStack_14[0],0,0x10);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = 0x2715;
    }
  }
  return iVar1;
}

