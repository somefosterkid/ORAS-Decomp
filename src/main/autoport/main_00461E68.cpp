//@flags: O2
//! 0x0046206C sub_main_0046206C
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_main_0046206C(int param_1,uint param_2,int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = 0;
  do {
    if (*(ushort *)(param_1 + iVar1 * 2 + 4) == param_2) {
      if (iVar1 == param_3) {
        return;
      }
      if (iVar1 < param_3) {
        iVar4 = param_3 - iVar1;
        if (0 < iVar4) {
          iVar2 = 0;
          do {
            iVar4 = iVar4 + -1;
            iVar3 = param_1 + (iVar1 + iVar2) * 2;
            iVar2 = iVar2 + 1;
            *(undefined2 *)(iVar3 + 4) = *(undefined2 *)(iVar3 + 6);
          } while (iVar4 != 0);
        }
      }
      else {
        iVar4 = iVar1 - param_3;
        if (0 < iVar4) {
          iVar2 = 0;
          do {
            iVar4 = iVar4 + -1;
            iVar3 = param_1 + (iVar1 - iVar2) * 2;
            iVar2 = iVar2 + 1;
            *(undefined2 *)(iVar3 + 4) = *(undefined2 *)(iVar3 + 2);
          } while (iVar4 != 0);
        }
      }
      break;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  *(short *)(param_1 + param_3 * 2 + 4) = (short)param_2;
  return;
}

