//! 0x00456D60 sub_main_00456D60
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004CD168(void);
extern "C" void sub_main_00456D60(u8 *param_1,undefined4 param_2,int param_3)
{
  int iVar1;
  code *pcVar2;
  int ua_r6;
  int *ua_r7;
  int ua_r8;
  char in_NG;
  undefined4 in_cr0;
  undefined4 in_cr1;
  
  *(char *)(param_1 + 1) = (char)param_1;
  if (in_NG != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    for (;;) { }
  }
  coprocessor_function(0,0xb,0,in_cr1,in_cr0,in_cr0);
  pcVar2 = (code *)(param_3 + -0xff);
  do {
    *(undefined2 *)(ua_r6 + 2) = 0;
    while ((iVar1 = (*pcVar2)(), iVar1 == 0 || (iVar1 = sub_main_004CD168(), iVar1 < 1))) {
      ua_r6 = ua_r6 + 1;
      if (ua_r8 <= ua_r6) {
        return;
      }
      pcVar2 = *(code **)(*ua_r7 + 0x70);
    }
  } while( true );
}

