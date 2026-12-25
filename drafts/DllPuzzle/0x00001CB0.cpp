//@flags: fpreg
//! DllPuzzle:0x00001CB0 sub_DllPuzzle_00001CB0
#include "types.h"
#include "Unk_Words.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllPuzzle_000002B8(...);
extern "C" int sub_DllPuzzle_000002E8(...);
extern "C" int sub_DllPuzzle_000002F8(...);
extern "C" int sub_DllPuzzle_00000308(...);
extern "C" int sub_DllPuzzle_00000318(...);
extern "C" int sub_DllPuzzle_00000320(...);
extern "C" int sub_DllPuzzle_00000328(...);
extern "C" int sub_DllPuzzle_00000330(...);
extern "C" int sub_DllPuzzle_00000338(...);
extern "C" undefined4 sub_DllPuzzle_00000340(...);
extern "C" int sub_DllPuzzle_00000348(...);
extern "C" int sub_DllPuzzle_00000350(...);
extern "C" int sub_DllPuzzle_00000358(...);
extern "C" int sub_DllPuzzle_00000360(...);
extern "C" int sub_DllPuzzle_00000368(int, float);
extern "C" int sub_DllPuzzle_00000370(...);
extern u8 data_0000F000[];
extern "C" void sub_DllPuzzle_00001CB0(u8 *param_1)
{
  undefined1 uVar1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_e004 [57332];
  
  sub_DllPuzzle_00000320(param_1 + 0x20,10);
  Unk_Words<3> order = *(const Unk_Words<3> *)(data_0000F000 + 540);
  u8 pick = sub_DllPuzzle_000002B8(0xb);
  uVar1 = ((const u8 *)order.w)[pick];
  sub_DllPuzzle_00000328(uVar1,uVar1,param_1 + 0x20);
  if (!(*(char *)(param_1 + 0x21) == '\0')) {
    sub_DllPuzzle_00000330(auStack_e004,0,1);
    sub_DllPuzzle_00000338(auStack_e004,6);
    uVar4 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + 0x2c);
    uVar3 = sub_DllPuzzle_00000340(auStack_e004);
    sub_DllPuzzle_00000348(uVar4,6,uVar3);
    sub_DllPuzzle_00000350(auStack_e004);
  } else {
    sub_DllPuzzle_00000330(auStack_e004,0,1);
    sub_DllPuzzle_00000338(auStack_e004,0xdf);
    uVar4 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x14) + 0x2c);
    uVar3 = sub_DllPuzzle_00000340(auStack_e004);
    sub_DllPuzzle_00000348(uVar4,0xdf,uVar3);
    sub_DllPuzzle_00000350(auStack_e004);
  }
  sub_DllPuzzle_00000358(param_1 + 0x18);
  sub_DllPuzzle_00000318(param_1 + 0x18,0xc);
  sub_DllPuzzle_00000308(param_1 + 0x18,0);
  sub_DllPuzzle_000002F8(param_1 + 0x18,0);
  sub_DllPuzzle_000002E8(param_1 + 0x18,0);
  sub_DllPuzzle_00000360(param_1 + 0x18,*(int *)(param_1 + 0x10) + 0x110);
  { undefined1 *at_0 = (undefined1 *)(param_1 + 0x14); *at_0 = 0; }
  sub_DllPuzzle_00000368(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xe8), 0.0f);
  sub_DllPuzzle_00000370(*(undefined4 *)(param_1 + 0x10),param_1 + 0x20);
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}

