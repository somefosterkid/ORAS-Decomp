//! 0x0034D8AC sub_main_0034D8AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005F3DC0[];
extern "C" int _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(...);
extern "C" undefined4 sub_main_004C9138(int);
extern "C" void sub_main_0034D8AC(u8 *param_1,undefined4 param_2)
{
  u8 *param_1_c = param_1;
  undefined4 uVar1;
  
  if (*(int *)(*(int *)(data_005F3DC0 + (uint)*(ushort *)(param_1_c + 0x1c) * 0x34) + 8) != 0x8b) {
    uVar1 = sub_main_004C9138(*(undefined4 *)(param_1_c + 8));
    _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(uVar1,param_2);
  }
  return;
}

