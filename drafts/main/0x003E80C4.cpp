//@flags: fpreg
//! 0x003E80C4 sub_main_003E80C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00361410(...);
extern "C" void sub_main_00363334(int, int, int, int, int);
extern "C" ulonglong sub_main_003E547C(u8 *);
extern int data_003E7E84;
extern "C" void sub_main_003E80C4(u8 *param_1,int param_2,undefined4 param_3,undefined4 param_4)
{
  undefined4 param_4_c = param_4;
  int iVar1;
  int iVar2;
  
  iVar1 = data_003E7E84;
  if (!((*(char *)(param_1 + 0x21) == '\0') || (2 < *(int *)(param_1 + 0x18)))) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    sub_main_003E547C(param_1);
  } else {
    iVar2 = 0;
    do {
      sub_main_00363334(*(undefined4 *)(param_1 + 0x274),0,*(undefined4 *)(iVar1 + iVar2 * 4),0,
                        param_4_c);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 7);
    if (*(int *)(param_1 + 0x18) < 1) {
      if (param_2 != 0) {
        if (!(*(int *)(param_1 + 0x210) < 7)) {
          *(undefined4 *)(param_1 + 0x18) = 6;
          *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x210) + -6;
        
        sub_main_003E547C(param_1);
      } else {
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x210);
        
        sub_main_003E547C(param_1);
      }}
    }
    else {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    }
    sub_main_00361410(*(undefined4 *)(param_1 + 0x274),0,
                      *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x18) * 4),1,1);
  }
  *(bool *)(param_1 + 0x21) = 0 < *(int *)(param_1 + 0x1c);
  *(bool *)(param_1 + 0x20) = 0 < (*(int *)(param_1 + 0x210) - *(int *)(param_1 + 0x1c)) + -6;
  return;
}

