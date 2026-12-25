//@flags: O2
//! 0x00530714 sub_main_00530714
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0030182C(int);
extern int data_005D6374;
extern int data_005D7B60;
extern int data_006126A8;
extern int data_006124E0;
extern "C" void sub_main_00530714(void)
{
  int ua_r5;
  int ua_r6;
  
  if (*(int *)(ua_r6 + 0xa4) != 0) {
    uint ua_r4;
    do {
      (*(code *)**(undefined4 **)(*(int *)(ua_r5 + 8) + ua_r4 * 0xd8))();
      ua_r4 = ua_r4 + 1;
    } while (ua_r4 < *(uint *)(ua_r6 + 0xa4));
  }
  if (*(int *)(ua_r5 + 8) != 0) {
    code *pcVar1;
    pcVar1 = *(code **)(*(int *)(ua_r5 + 8) + -8);
    if (pcVar1 == (code *)0x0) {
      sub_main_0030182C(0);
    }
    else {
      (*pcVar1)();
    }
  }
  *(undefined4 *)(ua_r5 + 8) = 0;
  *(int * *)(ua_r5 + 0x100) = &data_005D7B60;
  *(int * *)(ua_r5 + 0xe8) = &data_006126A8;
  *(int * *)(ua_r5 + 0x11c) = &data_006124E0;
  *(int * *)(ua_r5 + 0x120) = &data_005D6374;
  *(int * *)(ua_r5 + 0x28) = &data_005D7B60;
  *(int * *)(ua_r5 + 0x10) = &data_006126A8;
  *(int * *)(ua_r5 + 0x44) = &data_006124E0;
  *(int * *)(ua_r5 + 0x48) = &data_005D6374;
  if (*(code **)(ua_r5 + -8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x005305b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(ua_r5 + -8))();
    return;
  }
  sub_main_0030182C(ua_r5 + -8);
  return;
}

