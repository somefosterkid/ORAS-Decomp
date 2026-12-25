//! 0x001F9B14 sub_main_001F9B14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern int data_00540108;
extern int data_00540104;
extern "C" int sub_main_001F9B14(u8 *param_1)
{
  int iVar1;
  
  iVar1 = sub_main_0010018C(param_1 + 1,&data_00540108,1,3);
  iVar1 = sub_main_0010018C(iVar1 + 3,&data_00540104,1,3);
  iVar1 = sub_main_0010018C(iVar1 + 6,&data_00540108,1,3);
  iVar1 = sub_main_0010018C(iVar1 + 3,&data_00540104,1,3);
  return iVar1 + -0xd;
}

