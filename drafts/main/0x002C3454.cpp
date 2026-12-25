//! 0x002C3454 sub_main_002C3454
#include "types.h"
#include "main/Unk_sub_002C314C_Arg0.h"
#include "glob/Unk_data_00617298.h"
extern int data_0068A8EC;
extern int data_0068BEF0;
extern "C" Unk_data_00617298 data_00617298;
extern int data_0068A89C;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133C50(...);
extern "C" void sub_main_00133C8C(...);
extern "C" void sub_main_00133CD4(...);
extern "C" void sub_main_00148274(...);
extern "C" undefined4 sub_main_00186E38(void);
extern "C" undefined4 sub_main_00201758(...);
extern "C" int sub_main_002C3130(...);
extern "C" int sub_main_002C314C(...);
extern "C" undefined4 sub_main_002C3300(void);
extern "C" undefined1 sub_main_002C3454(void)
{
  if (data_00617298.m_0 == 0) {
      return 0;
  }
    data_00617298.m_0 = 0;
    sub_main_00201758(sub_main_00133C8C,sub_main_00133CD4,sub_main_00133C50);
    sub_main_00186E38();
    sub_main_002C3300();
    sub_main_002C314C((Unk_sub_002C314C_Arg0 *)&data_0068A89C);
    sub_main_002C3130(&data_0068BEF0);
    if (data_00617298.unk_3[0] == 0) {
      sub_main_00148274(&data_0068A8EC,0);
    }
  return 0;
}

