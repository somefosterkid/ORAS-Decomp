//! 0x00428528 sub_main_00428528
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_002A6A20(void);
extern "C" void sub_main_002A7AE0(void);
extern "C" int sub_main_002AA3F4(void);
extern u8 data_00617970[];
extern "C" undefined4 sub_main_00428528(u8 *param_1,int param_2)
{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0x105) = 0;
  if ((*(char *)(param_1 + 0x130) != '\a') && (iVar1 = sub_main_002A6A20(), iVar1 != 0)) {
    if (*(char *)(data_00617970 + 4) == '\0') {
      if (param_2 == 0) {
        *(undefined4 *)(param_1 + 0x100) = 300;
      }
      else {
        sub_main_002A7AE0();
      }
    }
    else {
      iVar1 = sub_main_002AA3F4();
      if (iVar1 == 0) {
        return 0;
      }
    }
  }
  return 1;
}

