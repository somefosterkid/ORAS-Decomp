//! 0x00502E44 sub_main_00502E44
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern int data_0063B360;
extern int data_005F6730;
extern undefined4 * data_00503090;
extern "C" void sub_main_00502E44(void)
{
  undefined4 *puVar1;
  
  sub_main_0010018C(&data_005F6730,&data_0063B360,0x108,0xf);
  puVar1 = data_00503090;
  *data_00503090 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  return;
}

