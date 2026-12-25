//@flags: O2
//! 0x001718EC sub_main_001718EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0017EBF0(...);
extern "C" undefined4 sub_main_00186220(...);
extern "C" undefined4 * sub_main_0018627C(...);
extern int data_0059EBE0;
//! 0x001718EC sub_main_001718EC
extern "C" undefined4 * sub_main_001718EC(undefined4 param_1,undefined4 param_2)
{
  undefined4 param_2_c72 = param_2;
  undefined4 uVar1;
  undefined4 param_1_c = param_1;
  undefined4 *puVar2;
  undefined1 auStack_18 [12];
  
  uVar1 = sub_main_00186220(auStack_18,&data_0059EBE0);
  undefined4 a_12 = uVar1;
  puVar2 = (undefined4 *)sub_main_0017EBF0(param_1_c,a_12);
  sub_main_0018627C(auStack_18);
  *(undefined2 *)(puVar2 + 8) = 0;
  puVar2[10] = 0;
  puVar2[0xb] = param_2_c72;
  puVar2[0xc] = 0;
  uVar1 = ((undefined4)0xE8BD80F0);
  puVar2[9] = 0;
  *(undefined1 *)(puVar2 + 0xd) = 0;
  puVar2[0xe] = 0;
  *puVar2 = uVar1;
  puVar2[0xf] = 0;
  return puVar2;
}

