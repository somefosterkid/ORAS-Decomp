//! 0x003BCC48 sub_main_003BCC48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003B81F4(void);
extern "C" int sub_main_003B82E0(int);
extern "C" void sub_main_003BC6AC(int);
extern "C" undefined4 sub_main_003BCDE4(int, int, int, int, int, int, int);
extern undefined4 data_003BCCD4;
extern "C" undefined4 sub_main_003BCC48(int param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = data_003BCCD4;
  sub_main_003B81F4();
  uVar3 = param_2 + 3U & 0xfffffffc;
  if (uVar3 <= 0xA4) {
    sub_main_003B82E0(uVar1);
    return 0;
  }
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = sub_main_003BCDE4(param_1,param_3,0,param_1,uVar3,1,param_4);
  }
  sub_main_003BC6AC(uVar2);
  sub_main_003B82E0(uVar1);
  return uVar2;
}

