//! 0x002C3A7C sub_main_002C3A7C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined1 data_006172A8[];
extern "C" uint sub_main_0010F2C8(int);
extern "C" int sub_main_00126148(int);
extern "C" int sub_main_00133664(void);
extern "C" uint sub_main_00170C08(void);
extern "C" int sub_main_00203314(int);
extern "C" uint sub_main_002C5028(int, int, int, int);
extern "C" uint sub_main_002C3A7C(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
  undefined1 *puVar1;
  u8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = data_006172A8;
  uVar2 = ((uint)0xE06113F9);
  uVar5 = uVar2;
  if (((data_006172A8[1] == '\0') &&
      (iVar3 = sub_main_00126148(0), uVar5 = ((uint)0xC8A113EA), iVar3 != 2 && iVar3 != 4)) &&
     (uVar4 = sub_main_0010F2C8(iVar3), uVar5 = ((uint)0xC86113F3), (uVar4 & 0x80000000) == 0)) {
    iVar3 = sub_main_00203314(2);
    if (iVar3 < 0) {
      sub_main_00133664();
      uVar5 = uVar2;
    }
    else {
      uVar5 = sub_main_002C5028(param_1,param_2,param_3,param_4);
      if ((uVar5 & 0x80000000) != 0) {
        sub_main_00170C08();
        sub_main_00133664();
        return uVar5;
      }
      *puVar1 = 0;
    }
  }
  return uVar5;
}

