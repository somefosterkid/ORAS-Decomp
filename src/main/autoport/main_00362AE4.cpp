//@flags: O2
//! 0x00362D1C sub_main_00362D1C
#include "types.h"
#include "main/Unk_sub_main_00362D1C_Arg0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00149D7C(...);
extern "C" undefined4 sub_main_004C8AC8(...);
extern "C" undefined4 sub_main_004C9008(...);
extern "C" undefined4 sub_main_00362D1C(Unk_sub_main_00362D1C_Arg0 *param_1, int param_2, undefined4 param_3)
{
  undefined4 uVar1;
  undefined4 auStack_18 [3];
  undefined4 uStack_c;
  
  uVar1 = sub_main_004C8AC8(*(undefined4 *)(param_1->m_1C + param_2 * 8));
  uVar1 = sub_main_004C9008(uVar1,param_3,&uStack_c);
  sub_main_00149D7C(auStack_18,uVar1,uStack_c);
  return auStack_18[0];
}

