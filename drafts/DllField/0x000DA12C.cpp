//@flags: fpreg
//! DllField:0x000DA12C sub_DllField_000DA12C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! DllField:0x000DA12C sub_DllField_000DA12C
extern "C" void sub_DllField_000DA12C(u8 *param_1,float *param_2)
{
  float fVar3;
  float fVar4;
  float fVar1;
  float fVar2;
  
  fVar4 = *(float *)(param_1 + 0x10c);
  float param_2_t59 = * ( float * ) ( 0xfc + param_1 ) + * ( float * ) ( param_1 + 0x108 );
  fVar1 = *(float *)(param_1 + 0x100);
  fVar2 = *(float *)(param_1 + 0x104);
  fVar3 = *(float *)(param_1 + 0x110);
  float param_2_t98 = param_2_t59;
  *param_2 = param_2_t98;
  param_2[1] = fVar4 + fVar1;
  param_2[2] = fVar2 + fVar3;
  return;
}

