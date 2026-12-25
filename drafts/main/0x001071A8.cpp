//@flags: O2
//! 0x001071A8 sub_main_001071A8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133E70(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4);
extern "C" undefined4 sub_main_002FF220(...);
extern u8 data_005A3C68[];
extern u32 data_0062ABE8[];
extern "C" int sub_main_001071A8(void)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(data_005A3C68 + 4);
  if (*data_0062ABE8 == 0) {
    uVar1 = sub_main_002FF220(uVar3);
    iVar2 = sub_main_00133E70(data_0062ABE8,uVar3,uVar1,0);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  return 0;
}

