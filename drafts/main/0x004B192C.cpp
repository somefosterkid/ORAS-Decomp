//@flags: fpreg
//! 0x004B192C sub_main_004B192C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 * sub_main_00160908(...);
extern "C" int sub_main_00201FB8(...);
extern u32 data_004B1A54[];
static void sub_main_004B192C_body(undefined4 *param_1, uint *param_2, s32 k0) {
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_28 [16];
  
  uVar4 = *data_004B1A54;
  uVar1 = *param_2;
  iVar2 = sub_main_00201FB8(*param_2 >> 0x1a | (param_2[1] & 0xff) << 6,(uVar1 & 0x3c00000) >> 0x16,
                            (uVar1 & 0x3e0000) >> 0x11,(uVar1 & 0x1f000) >> 0xc,(uVar1 & 0xfc0) >> 6
                            ,uVar1 & 0x3f,k0);
  if (iVar2 != 0) {
    uVar1 = *param_2;
    puVar3 = (undefined8 *)
             sub_main_00160908(auStack_28,*param_2 >> 0x1a | (param_2[1] & 0xff) << 6,
                               (uVar1 & 0x3c00000) >> 0x16,(uVar1 & 0x3e0000) >> 0x11,
                               (uVar1 & 0x1f000) >> 0xc,(uVar1 & 0xfc0) >> 6,uVar1 & 0x3f,k0);
    uVar4 = *puVar3;
  }
  *param_1 = (int)uVar4;
  param_1[1] = (int)((ulonglong)uVar4 >> 0x20);
  return;
}

extern "C" void sub_main_004B192C(undefined4 *param_1,uint *param_2) {
    sub_main_004B192C_body(param_1, param_2, 0);
}

