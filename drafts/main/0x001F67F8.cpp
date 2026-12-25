//! 0x001F67F8 sub_main_001F67F8
#include "types.h"
#include "Unk_main_vtable_005D4B1C.h"
#include "Unk_main_vtable_005D4B80.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001F78D8(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5,int param_6,undefined4 param_7);
extern "C" undefined4 sub_main_004A7BAC(Unk_main_vtable_005D4B80 *);
extern "C" void sub_main_001F67F8(Unk_main_vtable_005D4B1C *param_1,undefined4 param_2,undefined4 param_3, undefined4 param_4,undefined4 param_5,undefined4 param_6,uint param_7)
{
  undefined4 param_3_c = param_3;
  uint auStack_24 [2];
  
  auStack_24[0] = sub_main_004A7BAC((Unk_main_vtable_005D4B80 *)param_1);
  sub_main_001F78D8((int *)(auStack_24),(undefined4 *)(param_2),param_3_c,param_4,param_5,param_6,
                    param_7 & 0xff | (param_7 & 0xff) << 0x10);
  return;
}

