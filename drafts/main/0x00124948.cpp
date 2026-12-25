//! 0x00124948 sub_main_00124948
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133478(...);
extern int data_005B97A0;
extern int data_0061E470;
extern int data_0062B558;
extern int data_0062C48C;
extern int data_0062C490;
extern "C" undefined4 sub_main_00124948(void)
{
  int iVar1;
  
  if (data_0062B558 == 0) {
    iVar1 = sub_main_00133478(0x62c48c,&data_005B97A0);
    if (iVar1 >= 0) {
      data_0062C490 = data_0062C48C;
      data_0061E470 = data_0062C48C;
    } else {
      if (iVar1 == -0x26defc05) {
        return 0xd92103fb;
      }
    }
  }
  data_0062B558 = data_0062B558 + 1;
  return 0;
}

