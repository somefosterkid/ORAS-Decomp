//! 0x0051F9F8 sub_main_0051F9F8
#include "types.h"
#include "main/Unk_sub_001CF064_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CF064(...);
extern "C" void sub_main_001CFD04(...);
extern "C" int sub_main_001CFFF0(...);
extern "C" int sub_main_001D1DC8(...);
extern "C" int sub_main_001D1E0C(...);
extern "C" undefined4 sub_main_0051F9F8(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((param_1 != (int *)0x0) && ((param_1[8] & 0x1000U) == 0)) &&
     (iVar1 = sub_main_001D1E0C(param_1 + 0xd,0xffffffff,0x26,
                                "..."
                                ,0x10a), iVar1 == 0)) {
    if (*param_1 != 0) {
      sub_main_001CFFF0();
    }
    iVar1 = param_1[10];
    if (iVar1 == 0) {
      uVar2 = 0x271f;
    }
    else if (*(int *)(iVar1 + 4) == 0) {
      uVar2 = 0x2719;
    }
    else {
      param_1[8] = param_1[8] | 0x1000;
      uVar2 = (**(code **)(iVar1 + 4))(param_1);
    }
    if ((param_1[9] != 0) && ((param_1[8] & 8U) != 0)) {
      sub_main_001CFD04(*(u32 *)((u8 *)param_1 + 0x24), *(u32 *)((u8 *)param_1 + 0x20));
      param_1[9] = 0;
    }
    sub_main_001CF064((Unk_sub_001CF064_Arg0 *)param_1[1]);
    sub_main_001D1DC8((uint)param_1);
  }
  return uVar2;
}

