//! 0x00217954 sub_main_00217954
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(void);
extern int data_0021799C;
//! 0x00217954 sub_main_00217954
extern "C" undefined4 * sub_main_00217954(undefined4 *param_1)
{
  undefined4 *puVar1;
  bool bVar2;
  
  int* p_data_0021799C5 = &data_0021799C;
  
  *param_1 = (*p_data_0021799C5);
  puVar1 = (undefined4 *)param_1[1];
  bVar2 = puVar1 == param_1 + 4;
  if (!bVar2) {
    puVar1 = puVar1 + -1;
    bVar2 = puVar1 == (undefined4 *)0x0;
  }
  if (!bVar2) {
    if (!((code *)puVar1[-2] == (code *)0x0)) {
      (*(code *)puVar1[-2])();
    } else {
      sub_main_0030182C();
    }
  }
  return param_1;
}

