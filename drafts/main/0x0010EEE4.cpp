//! 0x0010EEE4 sub_main_0010EEE4
#include "types.h"
#include "armintr.h"
extern int data_00617288;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011B1FC(undefined4 param_1, undefined4 *);
extern int data_0061728C;
extern "C" int sub_main_0010EEE4(int in_r0, int in_r1, int in_r2, undefined4 in_r3)
{
  int iVar1;

  undefined4 uStack_10;
  
  uStack_10 = in_r3;
  iVar1 = sub_main_0011B1FC(0x61728c,&uStack_10);
  if (-1 < iVar1) {
    armintr_svc31();
    iVar1 = data_0061728C;
    if (-1 < data_0061728C) {
      data_00617288 = uStack_10;
      iVar1 = 0;
    }
  }
  return iVar1;
}

