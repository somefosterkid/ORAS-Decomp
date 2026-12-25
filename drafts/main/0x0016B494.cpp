//! 0x0016B494 sub_main_0016B494
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x0016B494 sub_main_0016B494
extern "C" int sub_main_0016B494(int param_1)
{
  int iVar2;
  int k80 = 4;
  int iVar1;
  
  iVar1 = 0;
  int k66 = 0x14;
  if (*(ushort *)(param_1 + 0x10) != 0) {
    do {
      if (*(short *)(0x14 + param_1 + iVar1 * 0xc) == 0x7801) {
        int iVar1_t44 = iVar1;
        int iVar1_t25 = iVar1_t44;
        int k66_t52 = k66;
        int k66_t52_t11 = k66_t52;
        iVar2 = param_1 + k66_t52_t11 + iVar1_t25 * 0xc;
        iVar1 = 0;
        if (iVar2 != 0) {
          iVar1 = *(int *)(iVar2 + k80);
        }
        return (iVar2 == 0 || iVar1 == 0) ? 0 : iVar1 + param_1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return 0;
}

