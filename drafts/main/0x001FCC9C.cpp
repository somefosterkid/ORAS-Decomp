//@flags: O2
//! 0x001FCC9C sub_main_001FCC9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00160450(u8 *, int *, undefined4 param_3);
extern "C" void sub_main_001FCC9C(u8 *param_1,int *param_2)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xcc)) {
    do {
      piVar1 = (int *)(*(int *)(param_1 + 200) + iVar2 * 0xc);
      if ((*(char *)&piVar1[2]) == '\x03') {
        param_2 = (int *)(*piVar1 + piVar1[1] + 3U & 0xfffffffc);
        break;
      }
      if ((*(char *)&piVar1[2]) == '\x02') {
        param_2 = (int *)(*piVar1 + piVar1[1] + 3U & 0xfffffffc);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xcc));
  }
  sub_main_00160450(param_1,param_2,1);
  *param_2 = (int)(param_2 + 8);
  param_2[1] = 0;
  return;
}

