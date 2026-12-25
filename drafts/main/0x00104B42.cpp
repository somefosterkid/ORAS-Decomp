//! 0x00104B42 sub_main_00104B42
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00303308(int, int, int, int);
extern "C" undefined1 *sub_main_00303368(void);
extern "C" undefined1 sub_main_00304A5C(u8 *, int);
//! 0x00104B42 sub_main_00104B42
extern "C" void sub_main_00104B42(undefined4 param_1,u8 *param_2,undefined1 *param_3,undefined1 *param_4)
{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1* puStack_1c;
  u8* iStack_20;
  undefined4 uStack_24;
  undefined1 auStack_28;
  undefined1 *puStack_18;
  
  uStack_24 = param_1;
  iStack_20 = param_2;
  puStack_1c = param_3;
  puStack_18 = param_4;
  uStack_24 = sub_main_00303308(param_1,0,(int)param_4 - (int)param_3,auStack_28);
  puVar2 = (undefined1 *)sub_main_00303368();
  { ; for (;;) { if (param_3 == param_4) break; 
    uVar1 = sub_main_00304A5C(param_2 + 0x10,*param_3);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 1;
    param_3 = param_3 + 1; } }
  return;
}

