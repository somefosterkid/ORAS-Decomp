//! 0x004AAEC4 sub_main_004AAEC4
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DA894.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_00186220(...);
extern "C" int sub_main_0018ED28(...);
extern "C" int sub_main_00191010(...);
extern "C" void sub_main_004AAEC4(Unk_main_vtable_005DA894 *param_1,u8 *param_2)
{
  short asStack_128 [128];
  undefined1 auStack_28 [24];
  
  sub_main_0018ED28(2,param_2 + 8,auStack_28,0x14);
  sub_main_00191010((Unk_main_vtable_005D66D0 *)auStack_28,asStack_128,0x80);
  sub_main_00186220(param_1,(int)asStack_128);
  return;
}

