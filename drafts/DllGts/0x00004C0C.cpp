//! DllGts:0x00004C0C sub_DllGts_00004C0C
// fuzzy twin of DllGts:0x0001C15C sub_DllGts_0001C15C (tools/g6/fuzzytwin.py, similarity 0.806)
//@flags: fpreg
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000018C(...);
extern "C" void sub_DllGts_00010654(...);
extern "C" undefined1 * sub_DllGts_0001090C(...);
extern "C" void sub_DllGts_00004C0C(u8 *param_1,u8 *param_2)
{
  undefined8 uVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28[3];
  undefined4 uStack_28_s;
  
  uStack_28[0] = 0;
  uStack_28[1] = 0;
  uStack_28[2] = 0;
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  undefined4* a_11 = uStack_28;
  sub_DllGts_0001090C(a_11,0,0);
  uStack_30 = (undefined4)uVar1;
  uStack_2c = (undefined4)((ulonglong)uVar1 >> 0x20);
  undefined4* a_48 = &uStack_2c;
  sub_DllGts_00010654(&uStack_28_s,uStack_28_s,&uStack_30,a_48);
  u8 * param_1_t2 = param_1;
  *(undefined1 *)(param_1_t2 + 0x388) = *(undefined1 *)(param_2 + 0x58);
  *(undefined1 *)(param_1 + 0xe0) = 1;
  sub_DllGts_0000018C(uStack_28[0]);
  return;
}