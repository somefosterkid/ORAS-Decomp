//! DllGift:0x00004280 sub_DllGift_00004280
#include "types.h"
#include "DllGift/Unk_DllGiftVtable_0000AA00.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGift_000002B8(int, int);
extern "C" int sub_DllGift_000004A0(int, int);
extern "C" int *sub_DllGift_00000500(void);
extern "C" int sub_DllGift_00000508(int *);
extern int data_0000AA00;
extern "C" int sub_DllGift_00004280(s32 unused2, s32 unused1, s32 unused, Unk_DllGiftVtable_0000AA00 *param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)sub_DllGift_00000500();
  iVar2 = data_0000AA00;
  iVar3 = data_0000AA00 + 0x5c;
  *piVar1 = data_0000AA00;
  piVar1[8] = iVar3;
  piVar1[9] = iVar2 + 0x80;
  piVar1[10] = iVar2 + 0x94;
  iVar2 = sub_DllGift_00000508(piVar1 + 0xb);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(iVar2 + 0x20) = param_2;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  *(undefined1 *)(iVar2 + 0x28) = 0;
  *(undefined1 *)(iVar2 + 0x29) = 1;
  *(undefined4 *)(iVar2 + 0x5C) = 0;
  *(undefined4 *)(iVar2 + 0x30) = 0;
  *(undefined1 *)(iVar2 + 0x34) = 0;
  *(undefined1 *)(iVar2 + 0x35) = 0;
  *(undefined1 *)(iVar2 + 0x9c) = 0;
  *(undefined1 *)(iVar2 + 0x9d) = 0;
  *(undefined1 *)(iVar2 + 0x9e) = 0;
  *(undefined1 *)(iVar2 + 0x9f) = 0;
  *(undefined1 *)(iVar2 + 0xa0) = 0;
  *(undefined4 *)(iVar2 + 0xa4) = 2;
  *(undefined4 *)(iVar2 + 0xa8) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0xac) = 0;
  *(undefined4 *)(iVar2 + 0xb4) = 0;
  *(undefined4 *)(iVar2 + 0xb0) = 0;
  *(undefined4 *)(iVar2 + 0xb8) = 0;
  *(undefined1 *)(iVar2 + 0xbc) = 0;
  *(undefined4 *)(iVar2 + 0xc0) = 0;
  *(undefined4 *)(iVar2 + 0xc4) = 0;
  *(undefined1 *)(iVar2 + 200) = 0;
  *(undefined1 *)(iVar2 + 0xc9) = 0;
  *(undefined1 *)(iVar2 + 0xca) = 0;
  *(undefined4 *)(iVar2 + 0xcc) = 0xff;
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  *(undefined1 *)(iVar2 + 0xd4) = 0;
  *(undefined1 *)(iVar2 + 0x115) = 0;
  *(undefined1 *)(iVar2 + 0x116) = 0;
  *(undefined1 *)(iVar2 + 0x117) = 0;
  *(undefined1 *)(iVar2 + 0x118) = 0;
  *(undefined4 *)(iVar2 + 0x11c) = 0;
  *(undefined1 *)(iVar2 + 0x15c) = 0;
  *(undefined1 *)(iVar2 + 0x15d) = 0;
  *(undefined4 *)(iVar2 + 0x160) = 0;
  *(undefined1 *)(iVar2 + 0x164) = 0;
  *(undefined4 *)(iVar2 + 0x168) = 0;
  *(undefined1 *)(iVar2 + 0x16c) = 0;
  *(undefined1 *)(iVar2 + 0x16d) = 0;
  *(undefined1 *)(iVar2 + 0x16e) = 0;
  *(undefined1 *)(iVar2 + 0x16f) = 0;
  *(undefined1 *)(iVar2 + 0x170) = 0;
  *(undefined1 *)(iVar2 + 0x484) = 0;
  *(undefined1 *)(iVar2 + 0x485) = 0;
  *(undefined1 *)(iVar2 + 0x487) = 0;
  *(undefined4 *)(iVar2 + 0x488) = 0;
  *(undefined4 *)(iVar2 + 0x48c) = 0;
  *(undefined4 *)(iVar2 + 0x490) = 0;
  *(undefined4 *)(iVar2 + 0x494) = 0;
  *(undefined4 *)(iVar2 + 0x498) = 0;
  *(undefined4 *)(iVar2 + 0x49c) = 0;
  *(undefined4 *)(iVar2 + 0x4a0) = 0;
  *(undefined1 *)(iVar2 + 0x56c) = 0;
  *(undefined1 *)(iVar2 + 0x56d) = 0;
  *(undefined1 *)(iVar2 + 0x56e) = 0;
  *(undefined1 *)(iVar2 + 0x56f) = 0;
  *(undefined1 *)(iVar2 + 0x570) = 0;
  *(undefined1 *)(iVar2 + 0x571) = 0;
  *(undefined1 *)(iVar2 + 0x572) = 0;
  *(undefined1 *)(iVar2 + 0x573) = 0x1e;
  sub_DllGift_000002B8(iVar2 + 0x38,100);
  sub_DllGift_000004A0(iVar2 + 0xd5,0x40);
  *(undefined4 *)(iVar2 + 0x124) = 0;
  *(undefined4 *)(iVar2 + 0x128) = 0;
  *(undefined4 *)(iVar2 + 300) = 0;
  *(undefined4 *)(iVar2 + 0x130) = 0;
  *(undefined4 *)(iVar2 + 0x134) = 0;
  *(undefined4 *)(iVar2 + 0x138) = 0;
  *(undefined4 *)(iVar2 + 0x13c) = 0;
  *(undefined4 *)(iVar2 + 0x140) = 0;
  *(undefined4 *)(iVar2 + 0x144) = 0;
  *(undefined4 *)(iVar2 + 0x148) = 0;
  *(undefined4 *)(iVar2 + 0x14c) = 0;
  *(undefined4 *)(iVar2 + 0x150) = 0;
  *(undefined4 *)(iVar2 + 0x154) = 0;
  *(undefined4 *)(iVar2 + 0x158) = 0;
  sub_DllGift_000002B8(iVar2 + 0x174,0x310);
  sub_DllGift_000002B8(iVar2 + 0x4a4,200);
  return iVar2 + -0x5C;
}

