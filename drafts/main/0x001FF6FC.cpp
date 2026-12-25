//! 0x001FF6FC sub_main_001FF6FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133D4C(...);
extern "C" int sub_main_00133E70(...);
extern "C" undefined4 sub_main_002FF220(...);
extern int data_005AEE84;
extern "C" void sub_main_001FF6FC(void)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_00133D4C();
  if (-1 < iVar1) {
    uVar2 = sub_main_002FF220(&data_005AEE84);
    sub_main_00133E70(0x62b550,&data_005AEE84,uVar2,0);
    return;
  }
  return;
}

