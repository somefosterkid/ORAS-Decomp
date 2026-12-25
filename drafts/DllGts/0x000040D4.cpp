//@flags: fpreg
//! DllGts:0x000040D4 sub_DllGts_000040D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000003C4(void);
extern "C" int sub_DllGts_0000041C(int);
extern "C" int sub_DllGts_00000424(void);
extern "C" int sub_DllGts_0000042C(int);
extern "C" void sub_DllGts_00010D58(int param_1);
extern "C" undefined4 sub_DllGts_000040D4(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x560);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xf0);
    if (iVar1 != 0) {
      iVar2 = sub_DllGts_0000041C(*(undefined4 *)(iVar1 + 4));
      if (iVar2 != 0) {
        sub_DllGts_00000424();
        return 1;
      }
      sub_DllGts_0000042C(*(undefined4 *)(iVar1 + 4));
      if (*(int **)(param_1 + 0xf0) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xf0) + 0x14))(*(int **)(param_1 + 0xf0));
        *(undefined4 *)(param_1 + 0xf0) = 0;
      }
    }
    iVar1 = *(int *)(param_1 + 0x560) + 1;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        if (*(int **)(param_1 + 0x60) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x60) + 4))(*(int **)(param_1 + 0x60));
        }
        iVar1 = *(int *)(param_1 + 0x28);
        if (*(int *)(iVar1 + 0x98) != 0) {
          sub_DllGts_000003C4();
          if (*(int **)(iVar1 + 0x98) != (int *)0x0) {
            (**(code **)(**(int **)(iVar1 + 0x98) + 4))(*(int **)(iVar1 + 0x98));
          }
          *(undefined4 *)(iVar1 + 0x98) = 0;
        }
        sub_DllGts_00010D58(param_1);
        *(int *)(param_1 + 0x560) = *(int *)(param_1 + 0x560) + 1;
      }
      return *(undefined4 *)(param_1 + 0x1c);
    }
    iVar1 = 2;
  }
  *(int *)(param_1 + 0x560) = iVar1;
  return 1;
}

