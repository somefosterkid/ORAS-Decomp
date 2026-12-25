//@flags: fpreg
//! 0x0011F9E8 sub_main_0011F9E8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0010018C(...);
extern "C" void sub_main_0012C578(void);
extern "C" void sub_main_0012C554();
extern "C" void sub_main_0012C89C();
extern u8 data_005DF560[];
static void sub_main_0011F9E8_body(undefined4 *param_1, u8 k0) {
  int iVar1;
  
  *param_1 = ((int)0xE3A01000);
  iVar1 = sub_main_0010018C(param_1 + 0x55,((int)&sub_main_0012C554),0x1b4,4);
  sub_main_0012C578();
  *(undefined4 *)(iVar1 + -0x154) = ((int)data_005DF560);
  *(undefined4 *)(iVar1 + 0x760) = 0;
  *(undefined4 *)(iVar1 + 0x764) = 0;
  *(undefined4 *)(iVar1 + 0x768) = 0;
  *(undefined1 *)(iVar1 + 0x84c) = 0xff;
  *(undefined1 *)(iVar1 + 0x84d) = 0xff;
  *(undefined1 *)(iVar1 + 0x84e) = 0xff;
  *(undefined1 *)(iVar1 + 0x84f) = 0;
  *(undefined2 *)(iVar1 + 0x850) = 0xffff;
  *(undefined2 *)(iVar1 + 0x852) = 0xffff;
  *(undefined4 *)(iVar1 + 0x854) = 0;
  *(undefined4 *)(iVar1 + 0x898) = 0;
  *(undefined2 *)(iVar1 + 0x89c) = 0;
  *(undefined2 *)(iVar1 + 0x89e) = 0;
  *(undefined2 *)(iVar1 + 0x8a0) = 0;
  *(undefined2 *)(iVar1 + 0x8a2) = k0;
  *(undefined1 *)(iVar1 + 0x8a4) = 0;
  *(undefined4 *)(iVar1 + 0x8a8) = 0;
  *(undefined4 *)(iVar1 + 0x8bc) = 0;
  *(undefined4 *)(iVar1 + 0x8c4) = 0;
  *(undefined1 *)(iVar1 + 0x8c8) = 0;
  *(undefined4 *)(iVar1 + 0x8cc) = 0;
  *(undefined1 *)(iVar1 + 0x8d8) = 1;
  iVar1 = sub_main_0010018C(iVar1 + 0x8dc,((int)&sub_main_0012C89C),0x20,4);
  *(undefined4 *)(iVar1 + -0xc) = 0;
  *(undefined4 *)(iVar1 + -8) = 0;
  *(undefined1 *)(iVar1 + 4) = 4;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined1 *)(iVar1 + 0x24) = 5;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined1 *)(iVar1 + 0x44) = 2;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined1 *)(iVar1 + 100) = 3;
  *(undefined4 *)(iVar1 + 0x68) = 0;
  return;
}

extern "C" void sub_main_0011F9E8(undefined4 *param_1) {
    sub_main_0011F9E8_body(param_1, 3);
}

