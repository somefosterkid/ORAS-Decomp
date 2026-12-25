//@flags: fpregO2
//! DllSparring:0x00006F6C sub_DllSparring_00006F6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllSparring_00000240(...);
extern "C" int sub_DllSparring_000004B0(int);
extern undefined4 data_000071A8;
extern undefined4 data_000071AC;
extern undefined4 data_000071B0;
extern undefined4 data_000071B4;
extern int data_000071B8;
extern undefined4 data_000071BC;
extern undefined4 data_000071C0;
static int * sub_DllSparring_00006F6C_body(s32 unused, int param_1, int param_2, u8 k0) {
  f32 uVar1;
  f32 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar3 = sub_DllSparring_000004B0(param_1 + 0x108);
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  *(undefined4 *)(iVar3 + 0x44) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0;
  *(undefined4 *)(iVar3 + 0x54) = 0;
  *(undefined4 *)(iVar3 + 0x58) = 0;
  *(undefined4 *)(iVar3 + 0x5c) = 0;
  *(undefined4 *)(iVar3 + 0x60) = 0;
  *(undefined4 *)(iVar3 + 100) = 0;
  *(undefined4 *)(iVar3 + 0x68) = 0;
  *(undefined4 *)(iVar3 + 0x6c) = 0;
  uVar1 = 240.0f;
  *(undefined4 *)(iVar3 + 0x84) = k0;
  uVar5 = data_000071A8;
  *(undefined1 *)(iVar3 + 0x88) = 0;
  *(f32 *)(iVar3 + 0x94) = uVar1;
  uVar1 = 90.0f;
  *(undefined4 *)(iVar3 + 0x8c) = uVar5;
  *(f32 *)(iVar3 + 0x90) = uVar1;
  *(undefined4 *)(iVar3 + 0x98) = uVar5;
  uVar2 = 4.5f;
  *(undefined4 *)(iVar3 + 0x9c) = uVar5;
  *(f32 *)(iVar3 + 0xa0) = uVar2;
  *(undefined4 *)(iVar3 + 0xa4) = uVar5;
  *(undefined4 *)(iVar3 + 0xa8) = uVar5;
  *(undefined4 *)(iVar3 + 0xac) = uVar5;
  *(undefined4 *)(iVar3 + 0xb0) = uVar5;
  *(f32 *)(iVar3 + 0xbc) = 200.0f;
  uVar2 = 5.0f;
  *(undefined4 *)(iVar3 + 0xb4) = uVar5;
  *(f32 *)(iVar3 + 0xb8) = uVar1;
  *(undefined4 *)(iVar3 + 0xc0) = uVar5;
  *(f32 *)(iVar3 + 0xc4) = uVar2;
  *(undefined4 *)(iVar3 + 200) = uVar5;
  *(undefined4 *)(iVar3 + 0xcc) = 0;
  *(undefined1 *)(iVar3 + 0xd0) = 0;
  *(undefined4 *)(iVar3 + 0xd4) = 0;
  *(undefined4 *)(iVar3 + 0xd8) = 0;
  *(undefined4 *)(iVar3 + 0xdc) = 0;
  *(undefined4 *)(iVar3 + 0xe0) = uVar5;
  *(undefined4 *)(iVar3 + 0xf0) = 0;
  *(undefined4 *)(iVar3 + 0xf8) = 0;
  *(undefined4 *)(iVar3 + 0xfc) = 0;
  *(undefined1 *)(iVar3 + 0x100) = 0;
  *(undefined1 *)(iVar3 + 0x101) = k0;
  *(undefined4 *)(iVar3 + 0x104) = 0;
  *(undefined4 *)(iVar3 + 0x124) = uVar5;
  uVar1 = 1.0f;
  *(undefined4 *)(iVar3 + 0x128) = uVar5;
  *(undefined4 *)(iVar3 + 300) = uVar5;
  *(f32 *)(iVar3 + 0x130) = uVar1;
  *(undefined4 *)(iVar3 + 0x134) = uVar5;
  *(undefined4 *)(iVar3 + 0x138) = uVar5;
  *(undefined4 *)(iVar3 + 0x13c) = uVar5;
  *(f32 *)(iVar3 + 0x140) = uVar1;
  *(undefined4 *)(iVar3 + 0x144) = uVar5;
  *(undefined4 *)(iVar3 + 0x148) = uVar5;
  *(undefined4 *)(iVar3 + 0x14c) = uVar5;
  *(f32 *)(iVar3 + 0x150) = uVar1;
  *(undefined4 *)(iVar3 + 0x154) = uVar5;
  *(undefined4 *)(iVar3 + 0x158) = 0;
  *(undefined4 *)(iVar3 + 0x15c) = 0;
  *(undefined4 *)(iVar3 + 0x160) = 0;
  *(undefined4 *)(iVar3 + 0x164) = 0;
  *(undefined1 *)(iVar3 + 0x168) = 0;
  *(undefined4 *)(iVar3 + 0x16c) = 0;
  *(undefined4 *)(iVar3 + 0x170) = 0;
  *(undefined1 *)(iVar3 + 0x174) = 0;
  *(undefined1 *)(iVar3 + 0x175) = 0;
  *(undefined4 *)(iVar3 + 0x178) = 0;
  *(undefined4 *)(iVar3 + 0x17c) = 0;
  *(undefined1 *)(iVar3 + 0x180) = 0;
  *(undefined4 *)(iVar3 + 0x184) = 0;
  *(undefined4 *)(iVar3 + 0x188) = 0;
  *(undefined4 *)(iVar3 + 0x18c) = 0;
  *(undefined4 *)(iVar3 + 400) = 0;
  *(undefined4 *)(iVar3 + 0x194) = 0;
  *(undefined4 *)(iVar3 + 0x198) = 0;
  *(undefined1 *)(iVar3 + 0x19c) = 0;
  *(undefined1 *)(iVar3 + 0x19d) = 0;
  *(undefined4 *)(iVar3 + 0x1a0) = 0;
  *(undefined4 *)(iVar3 + 0x1a4) = 0;
  *(undefined1 *)(iVar3 + 0x1a8) = 0;
  *(undefined1 *)(iVar3 + 0x1a9) = 0;
  *(undefined4 *)(iVar3 + 0x1ac) = 0;
  *(undefined4 *)(iVar3 + 0x1b0) = 0;
  *(undefined4 *)(iVar3 + 0x1b4) = 0;
  *(undefined4 *)(iVar3 + 0x1b8) = 0;
  *(int *)(iVar3 + -0x108) = param_2;
  *(undefined4 *)(iVar3 + -0x104) = 0;
  *(undefined4 *)(iVar3 + -0xf8) = 0;
  *(undefined4 *)(iVar3 + -0xec) = 0;
  *(undefined4 *)(iVar3 + -0xe8) = 0;
  *(undefined4 *)(iVar3 + -0xe0) = 0;
  *(undefined4 *)(iVar3 + -0xdc) = 0;
  *(undefined1 *)(iVar3 + -0x68) = 0;
  *(undefined4 *)(iVar3 + -100) = 0;
  *(undefined1 *)(iVar3 + -0x4c) = 0;
  *(undefined2 *)(iVar3 + -0x4a) = 0;
  *(undefined2 *)(iVar3 + -0x48) = 0;
  *(undefined4 *)(iVar3 + -0x44) = 0;
  *(undefined1 *)(iVar3 + -0x40) = 0;
  *(undefined4 *)(iVar3 + -0x30) = uVar5;
  *(undefined4 *)(iVar3 + -0x2c) = uVar5;
  *(undefined4 *)(iVar3 + -0x28) = uVar5;
  iVar4 = *(int *)(param_2 + 0x1c);
  *(int *)(iVar3 + 0x5c) = iVar4;
  if ((*(char *)(iVar4 + 0x32) != '\0') && (*(char *)(iVar4 + 0x34) == '\0')) {
    uVar5 = sub_DllSparring_00000240(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x10));
    *(undefined4 *)(iVar3 + 0x160) = uVar5;
  }
  *(undefined4 *)(iVar3 + -0x24) = 0;
  *(undefined4 *)(iVar3 + -0x18) = 0;
  *(undefined1 *)(iVar3 + -0x1c) = 0;
  *(undefined1 *)(iVar3 + -0x1b) = 0;
  *(undefined1 *)(iVar3 + -0x10) = 0;
  *(undefined1 *)(iVar3 + -0xf) = 0;
  *(undefined4 *)(iVar3 + -0xc) = 0;
  return (int *)(iVar3 + -0x108);
}

extern "C" int * sub_DllSparring_00006F6C(s32 unused, int param_1, int param_2) {
    return sub_DllSparring_00006F6C_body(unused, param_1, param_2, 1);
}

