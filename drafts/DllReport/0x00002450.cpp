//@flags: fpreg
//! DllReport:0x00002450 sub_DllReport_00002450
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllReport_000041EC[];
extern "C" u8 *sub_DllReport_000005A8(undefined4 *);
extern "C" u8 *sub_DllReport_00002450(undefined4 *param_1,u8 *param_2)
{
  u8 *self;
  
  *param_1 = ((int)data_DllReport_000041EC);
  self = sub_DllReport_000005A8(param_1 + 0x16) - 0x58;
  *(undefined4 *)(self + 0xac) = 0;
  *(undefined4 *)(self + 0xb0) = 0;
  *(undefined4 *)(self + 0xb4) = 0;
  *(undefined4 *)(self + 0x4) = 0;
  *(undefined4 *)(self + 0xc) = 0;
  *(undefined4 *)(self + 0x38) = 0;
  *(undefined4 *)(self + 0x3c) = 0;
  *(undefined4 *)(self + 0x40) = 0;
  *(undefined4 *)(self + 0x30) = 0;
  *(undefined4 *)(self + 0x1c) = 0;
  *(undefined4 *)(self + 0x20) = 0;
  *(undefined4 *)(self + 0x28) = 0;
  *(undefined4 *)(self + 0x8) = 0;
  *(undefined4 *)(self + 0x18) = 0;
  *(undefined4 *)(self + 0x14) = 0;
  *(undefined4 *)(self + 0x10) = 0;
  *(undefined1 *)(self + 0x44) = 0;
  *(undefined1 *)(self + 0x70) = 0;
  *(undefined1 *)(self + 0x71) = 0;
  *(undefined1 *)(self + 0x73) = 0;
  *(undefined1 *)(self + 0x74) = 0;
  *(undefined1 *)(self + 0x34) = 0;
  *(undefined4 *)(self + 0x78) = 0;
  *(undefined4 *)(self + 0x84) = 0;
  *(undefined4 *)(self + 0x88) = 0;
  *(undefined4 *)(self + 0x8c) = 0;
  *(undefined4 *)(self + 0x90) = 0;
  *(undefined4 *)(self + 0x7c) = 0;
  *(undefined4 *)(self + 0x80) = 0;
  *(u8 * *)(self + 0x48) = param_2;
  *(undefined1 *)(param_2 + 0x15) = 0;
  *(undefined1 *)(*(u8 * *)(self + 0x48) + 0x14) = 0;
  *(undefined4 *)(self + 0x94) = 0;
  *(undefined4 *)(self + 0x98) = 0;
  *(undefined4 *)(self + 0x9c) = 0;
  *(undefined4 *)(self + 0x4c) = 0;
  *(undefined4 *)(self + 0xa8) = 0;
  *(undefined4 *)(self + 0xb8) = 0;
  *(undefined1 *)(self + 0xbc) = 0;
  *(undefined4 *)(self + 0xc0) = 0;
  *(undefined4 *)(self + 0xc4) = 0;
  return self;
}
