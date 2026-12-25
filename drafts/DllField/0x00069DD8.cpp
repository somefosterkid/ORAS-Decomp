//@flags: fpreg
//! DllField:0x00069DD8 sub_DllField_00069DD8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000039C0(int, int, int, int);
extern "C" void sub_DllField_00069DD8(uint param_1, uint param_2, uint param_3, s16 param_4, u8 param_5, u8 param_6, u8 param_7)
{
  s16 param_4_c = param_4;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  const int &k1 = 1;
  int iVar5;

  if (param_2 < 0xc) {
    uVar4 = 2;
  } else {
    uVar4 = k1;
  }
  iVar1 = param_1 + param_2 * 0x14 + 4;
  uVar2 = 0;
  do {
    iVar5 = iVar1 + uVar2 * 0x14;
    uVar3 = uVar2 + 1;
    *(byte *)(iVar5 + 6) = (byte)uVar2 ^ 1;
    { int sb0 = iVar5 + 0x4; *(byte *)(sb0 + 0x3) = (byte)uVar2;
    *(undefined2 *)(sb0 + 0x0) = 1;
    *(uint *)(iVar1 + uVar2 * 0x14) = param_3;
    *(s16 *)(sb0 + 0x4) = param_4_c;
    *(u8 *)(sb0 + 0x6) = param_5;
    *(u8 *)(sb0 + 0x7) = param_6;
    *(u8 *)(sb0 + 0x8) = 0;
    *(u8 *)(sb0 + 0x9) = param_7;
    *(undefined4 *)(sb0 + 0xC) = 0; }
    uVar2 = uVar3;
  } while (uVar3 < uVar4);
  sub_DllField_000039C0(*(uint *)param_1,param_3,0,0);
  return;
}
