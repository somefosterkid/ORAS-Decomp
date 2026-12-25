//! 0x0028B344 sub_main_0028B344
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0028AC4C(int param_1);
extern "C" void sub_main_0028ADF8(int param_1);
extern "C" void sub_main_0028AF4C(int param_1);
extern "C" void sub_main_0028B42C(int param_1);
extern "C" void sub_main_0028B344(int param_1)
{
  int iVar1;
  bool bVar2;
  
  do {
    switch(*(undefined1 *)(param_1 + 0x3b)) {
    case 0:
      sub_main_0028B42C(param_1);
      *(undefined1 *)(param_1 + 0x3b) = 2;
      break;
    case 2:
      bVar2 = *(int *)(param_1 + 0x2b0) != 0;
      iVar1 = 0;
      if (bVar2) {
        iVar1 = *(int *)(param_1 + 0x1bc);
      }
      if ((bVar2 && iVar1 != 0) && (*(int *)(param_1 + 0xb8) != 0)) {
        *(undefined1 *)(param_1 + 0x3b) = 3;
      }
      else {
        *(undefined1 *)(param_1 + 0x3b) = 1;
      }
      break;
    case 1:
      sub_main_0028AF4C(param_1);
      break;
    case 3:
      sub_main_0028AC4C(param_1);
      break;
    case 4:
      sub_main_0028ADF8(param_1);
      break;
    }
  } while (*(char *)(param_1 + 0x22) == '\x04');
  if ((*(char *)(param_1 + 0x22) == '\x05') && (*(code **)(param_1 + 0x2a0) != (code *)0x0)) {
    (**(code **)(param_1 + 0x2a0))
              (*(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(param_1 + 0x228),
               *(undefined4 *)(param_1 + 0x22c),*(undefined4 *)(param_1 + 0x230),param_1 + 0x2a4);
  }
  return;
}

