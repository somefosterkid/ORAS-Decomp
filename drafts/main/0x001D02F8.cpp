//! 0x001D02F8 sub_main_001D02F8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00520FF8(int, int, int, int, int, int, undefined4 * *);
extern "C" int sub_main_001D02F8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,undefined4 *param_6)
{
  int iVar1;
  undefined4 *puStack_1c;
  int *apiStack_18 [2];
  
  iVar1 = 0x2721;
  apiStack_18[0] = (int *)0x0;
  puStack_1c = (undefined4 *)0x0;
  if ((param_6 != (undefined4 *)0x0 && param_1 != 0) &&
     (iVar1 = sub_main_00520FF8(param_1,param_2,param_3,param_4,param_5,6,&puStack_1c), iVar1 == 0))
  {
    if (puStack_1c == (undefined4 *)0x0) {
      iVar1 = 0x2719;
    }
    else {
      iVar1 = (*(code *)*puStack_1c)(param_1,param_5,apiStack_18);
      if (iVar1 == 0) {
        if (*apiStack_18[0] == 0) {
          *apiStack_18[0] = (int)puStack_1c;
        }
        *(int * *)param_6 = apiStack_18[0];
      }
    }
  }
  return iVar1;
}

