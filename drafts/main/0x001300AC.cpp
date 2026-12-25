//! 0x001300AC sub_main_001300AC
#include "types.h"
#include "armintr.h"
extern int data_00617290;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124460(int);
extern "C" void sub_main_00125140(int, int);
extern "C" void sub_main_001300AC(void)
{
  uint ua_r5;
  int *ua_r6;
  int ua_r7;
  bool in_NG;
  
  if (in_NG) {
    armintr_svc35();
    if (*ua_r6 < 0) {
      sub_main_00125140(*ua_r6,0x12ff94);
    }
    *ua_r6 = *(int *)(ua_r7 + 4);
  }
  else {
    data_00617290 = ua_r5;
    sub_main_00124460(0);
  }
  return;
}

