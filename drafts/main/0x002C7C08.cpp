//! 0x002C7C08 sub_main_002C7C08
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00125918(int);
extern "C" int sub_main_0016FDC0(int, byte *, int);
extern "C" uint sub_main_002C7A08(int, int);
extern "C" uint sub_main_002CAE8C(byte *, int);
extern "C" undefined4 * sub_main_003016E0(...);
extern "C" uint sub_main_002C7C08(uint param_1,byte *param_2)
{
  uint uVar1;
  
  uVar1 = param_1;
  if (param_2 != (byte *)0x0) {
    uVar1 = (uint)*param_2;
  }
  if ((param_2 == (byte *)0x0 || uVar1 == 0) ||
     (uVar1 = sub_main_002CAE8C(param_2,0x200), 0x1ff < uVar1)) {
    uVar1 = sub_main_00125918(0x1d);
  }
  else {
    sub_main_003016E0(param_1 + 4, 0xE8BD8070);
    *(undefined1 *)(param_1 + 4) = 2;
    sub_main_0016FDC0(param_1 + 0x21c,param_2,0x200);
    uVar1 = sub_main_002C7A08(param_1,7);
    if ((-1 < (int)uVar1) && (uVar1 = sub_main_002C7A08(param_1,3), -1 < (int)uVar1)) {
      uVar1 = sub_main_002C7A08(param_1,6);
      if ((uVar1 & 0x80000000) == 0) {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return uVar1;
}

