//@flags: fpreg
//! 0x00333754 sub_main_00333754
#include "types.h"
#include "Unk_ParamBlocks.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN13Unk_ParamInit4InitEv(...);
extern "C" void sub_main_00333754(u8 *param_1)
{
  int iVar1; u8 *iVar1_p; u8 *iVar1_p2;
  int iVar2;
  
  *(f32 *)(param_1 + 8) = 1.0f;
  *(f32 *)(param_1 + 0xc) = 1.0f;
  *(f32 *)(param_1 + 0x18) = 1.0f;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(f32 *)(param_1 + 0x10) = 0.0f;
  *(f32 *)(param_1 + 0x14) = 0.0f;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  { undefined1 *at_9 = (undefined1 *)(param_1 + 0x26); *at_9 = 0; }
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)(param_1 + 0x83) = 0;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  for (;;) {
    _ZN13Unk_ParamInit4InitEv((Unk_ParamInit *)(param_1 + iVar2 * 0x10 + 0xac));
    iVar1_p = param_1 + iVar2;
    iVar2 = iVar2 + 1;
    *(undefined1 *)((u8 *)iVar1_p + 0xec) = 0;
      if (!(iVar2 < 4)) break;
  }
  *(f32 *)(param_1 + 0x88) = 0.0f;
  *(u8 *)(param_1 + 0x8c) = 0x7f;
  *(u8 *)(param_1 + 0x8c + 1) = 0x7f;
  *(u16 *)(param_1 + 0x8e) = 0;
  *(u16 *)(param_1 + 0x90) = 0;
  {
    u8 pan = 0x7f;
  *(u8 *)(param_1 + 0x92) = pan;
  *(u8 *)(param_1 + 0x92 + 1) = pan;
  }
  *(undefined2 *)(param_1 + 0x94) = 0;
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined1 *)(param_1 + 0x98) = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0x9e) = 0;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  *(undefined2 *)(param_1 + 0xa0) = 0;
  *(undefined2 *)(param_1 + 0xa2) = 0;
  *(undefined1 *)(param_1 + 0xf0) = 0x7f;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined1 *)(param_1 + 0xa5) = 0;
  *(undefined2 *)(param_1 + 0xa6) = 0;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xf1) = 2;
  *(undefined1 *)(param_1 + 0xf2) = 0;
  *(undefined1 *)(param_1 + 0xf4) = 0;
  *(undefined1 *)(param_1 + 0xf5) = 0x40;
  *(undefined1 *)(param_1 + 0xf6) = 0x3c;
  *(undefined1 *)(param_1 + 0xf7) = 0;
  *(undefined1 *)(param_1 + 0xf8) = 0xff;
  *(undefined1 *)(param_1 + 0xf9) = 0xff;
  *(undefined1 *)(param_1 + 0xfa) = 0xff;
  *(undefined1 *)(param_1 + 0xfb) = 0xff;
  *(undefined2 *)(param_1 + 0xfc) = 0xff;
  *(undefined1 *)(param_1 + 0xff) = 0x7f;
  *(undefined1 *)(param_1 + 0x100) = 0;
  { u8 *sb0 = param_1 + 0x100; *(undefined1 *)(sb0 + 0x1) = 0;
  *(f32 *)(sb0 + 0x4) = 0.0f;
  *(undefined1 *)(param_1 + 0xfe) = 0;
  *(f32 *)(sb0 + 0x8) = 0.0f; }
  for (iVar2 = 0; iVar2 < 0x10; iVar2++) {
    *(s16 *)(param_1 + iVar2 * 2 + 0x10c) = -1;
  }
  return;
}

