//! 0x00180454 sub_main_00180454
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_00180564;
extern int data_00180568;
extern "C" void sub_main_00180454(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (0xbff < data_00180564 - param_1) {
    iVar1 = (int)((ulonglong)((longlong)data_00180568 * (longlong)(data_00180564 - param_1)) >> 0x20
                 );
    iVar2 = (iVar1 >> 9) - (iVar1 >> 0x1f);
    iVar1 = -iVar2;
    param_1 = param_1 + iVar2 * 0xc00;
  }
  iVar2 = (int)((ulonglong)((longlong)data_00180568 * (longlong)-param_1) >> 0x20);
  iVar2 = (iVar2 >> 9) - (iVar2 >> 0x1f);
  if (iVar2 != 0 && -1 < -iVar2) {
    iVar2 = (int)((ulonglong)((longlong)data_00180568 * (longlong)param_1) >> 0x20);
    iVar1 = iVar1 + ((iVar2 >> 9) - (iVar2 >> 0x1f));
  }
  if (0 < iVar1) {
    {
        iVar1 = iVar1 >> 1;
        if (iVar1 != 0) {
            for (;;) {
                iVar1 = iVar1 + -1;
                if (!(iVar1 != 0)) break;
            }
        }
    }
    iVar1 = 0;
  }
  if (iVar1 != 0 && -1 < -iVar1) {
    {
        iVar1 = -iVar1 >> 1;
        if (iVar1 != 0) {
            for (;;) {
                iVar1 = iVar1 + -1;
                if (!(iVar1 != 0)) break;
            }
        }
    }
  }
  return;
}

