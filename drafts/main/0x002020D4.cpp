//! 0x002020D4 sub_main_002020D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" sbyte sub_main_0010FDD8(...);
extern "C" sbyte sub_main_00110528(...);
extern "C" void sub_main_002E1FCC(...);
extern "C" bool sub_main_002020D4(int *param_1,undefined2 *param_2)
{
  sbyte sVar1;
  int aiStack_18 [4];
  
  aiStack_18[2] = 0xffffffff;
  aiStack_18[3] = 0xffffffff;
  aiStack_18[1] = 0xffffffff;
  sub_main_002E1FCC(*(undefined4 *)(*param_1 + 4),param_2,1,aiStack_18,aiStack_18 + 2,aiStack_18 + 1
                   );
  sVar1 = sub_main_0010FDD8();
  if ((sVar1 != 0) && (sVar1 = sub_main_00110528(), sVar1 == 0)) {
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
  }
  return 0 < aiStack_18[0];
}

