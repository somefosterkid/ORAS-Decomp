//! DllSparring:0x000172F8 sub_DllSparring_000172F8
// twin of DllSparring:0x000172B4 sub_DllSparring_000172B4 (tools/g6/twinxfer.py, distance 0)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllSparring_000172F8(float *param_1,u8 *param_2)
{
  float*param_1_c2 = param_1;
  u8* param_2_c60 = param_2;
  float * param_1_t82 = param_1_c2;
  float*param_1_c = param_1_t82;
  u8* param_2_c62 = param_2_c60;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  u8 * param_2_c62_t33 = param_2_c62;
  
  fVar2 = *(float *)(param_2_c62_t33 + 0x9C);
  fVar4 = *(float *)(param_2_c62 + 0x20);
  int k49 = 0xA0;
  fVar1 = *(float *)(param_2_c62 + k49);
  int k76 = 0x24;
  fVar3 = *(float *)(param_2_c62 + k76);
  float param_1_t63 = * ( float * ) ( param_2_c62 + 0x98 ) + * ( float * ) ( param_2_c62 + 0x1c );
  float param_1_t63_t42 = param_1_t63;
  *param_1_c = param_1_t63_t42;
  param_1_c[1] = fVar2 + fVar4;
  
  param_1_c[2] = fVar1 + fVar3;
  return;
}