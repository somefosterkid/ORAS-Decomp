//@flags: O2
//! DllGameClearSave:0x000009C0 sub_DllGameClearSave_000009C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGameClearSave_00001030[];
extern "C" int sub_DllGameClearSave_00000298(...);
extern "C" int sub_DllGameClearSave_000002A0(...);
extern "C" int sub_DllGameClearSave_000002A8(...);
extern "C" int sub_DllGameClearSave_000002B0(...);
//! DllGameClearSave:0x000009C0 sub_DllGameClearSave_000009C0
extern "C" void sub_DllGameClearSave_000009C0(u8 *param_1, undefined4 param_2)
{
  int k17 = 0x24;
  undefined1 uStack_18 [8];
  int k60 = 0x28;
  
  sub_DllGameClearSave_00000298
            (param_1,param_2,0,1,((int)data_DllGameClearSave_00001030) + -k60,2,((int)data_DllGameClearSave_00001030),1,0x41,1,0,8);
  sub_DllGameClearSave_000002A0(*(undefined4 *)(param_1 + 0x5c),0,0x2a,1);
  sub_DllGameClearSave_000002A0(*(undefined4 *)(param_1 + 0x5c),0,0x2e, 0);
  sub_DllGameClearSave_000002A0(*(undefined4 *)(param_1 + 0x5c),0,0x26,1);
  sub_DllGameClearSave_000002A0(*(undefined4 *)(param_1 + 0x5c),0,0x28,1);
  uStack_18[0] = 0;
  uStack_18[1] = 0;
  uStack_18[2] = 0;
  uStack_18[3] = 0xff;
  sub_DllGameClearSave_000002A8(*(undefined4 *)(param_1 + 0x5c),0,0x24,uStack_18);
  uStack_18[0] = 0;
  uStack_18[1] = 0;
  uStack_18[2] = 0;
  int k90 = 0x5c;
  uStack_18[3] = 0;
  sub_DllGameClearSave_000002B0(*(undefined4 *)(param_1 + 0x5c),0,k17,0,uStack_18);
  return;
}

