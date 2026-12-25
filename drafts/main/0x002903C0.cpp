//! 0x002903C0 sub_main_002903C0
// twin of 0x00290410 sub_main_00290410 (tools/g6/twinxfer.py, distance 0)
//@flags: O2
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0027E640(...);
extern "C" int * sub_main_005755FC(...);
extern "C" undefined4 sub_main_002903C0(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005DAC48 *param_3, undefined4 param_4,undefined4 param_5)
{
  undefined4 param_4_c = param_4;
  Unk_main_vtable_005DAC48 *param_3_c = param_3;
  undefined4 uVar1;
  undefined4 uStack_28[5];
  undefined4 uStack_24;
  undefined4 uStack_20;
  u8 *iStack_18;
  Unk_main_vtable_005D66D0 *pUStack_14;
  Unk_main_vtable_005DAC48 *pUStack_10;
  undefined4 uStack_c[3];
  
  uStack_28[0] = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  iStack_18 = param_1;
  pUStack_14 = param_2;
  pUStack_10 = param_3_c;
  Unk_main_vtable_005DAC48* a_50 = param_3_c;
  uStack_c[0] = param_4_c;
  undefined4* a_97 = &uStack_c[0];
  uVar1 = sub_main_0027E640(param_1 + 0x18,param_2,&uStack_28[0],a_50,a_97,param_5);
  sub_main_005755FC(&uStack_28[0]);
  return uVar1;
}