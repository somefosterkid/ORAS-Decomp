//! 0x0051BC04 sub_main_0051BC04
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001CDE94(byte *, int, undefined4 *);
extern "C" void sub_main_001CDF74(byte *, int);
extern "C" int sub_main_001CE188(byte *);
extern "C" int sub_main_0051BFF0(...);
extern "C" undefined4 sub_main_0051BC04(u8 *param_1,undefined4 param_2,undefined4 *param_3)
{
  int iVar1;
  byte *a0;
  undefined4 uStack_18;
  
  a0 = (byte *)**(undefined4 **)(param_1 + 0x30);
  uStack_18 = 0;
  sub_main_001CDE94(a0, 5, &uStack_18);
  iVar1 = sub_main_0051BFF0(a0);
  if (iVar1 == 0) {
    sub_main_001CDF74(a0,param_2);
    iVar1 = sub_main_0051BFF0(iVar1);
    if (iVar1 == 0) {
      sub_main_001CE188(a0);
      iVar1 = sub_main_0051BFF0(iVar1);
      if (iVar1 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return 0;
        }
        *param_3 = uStack_18;
        return 0;
      }
    }
  }
  return 1;
}

