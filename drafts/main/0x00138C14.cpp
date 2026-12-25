//@flags: fpreg
//! 0x00138C14 sub_main_00138C14
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001483DC(undefined4 *, undefined4 *, undefined4 *, undefined4 *);
extern "C" void sub_main_0014DCA4(void);
extern "C" void sub_main_00138C14(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (1 < param_2) {
    return;
  }
  puVar1 = (undefined4 *)(param_1 + param_2 * 0xb8);
  CopyBlockTo<u32, 8>((u32 *) &puVar1[9], (const u32 *) &*param_3);
  *(undefined1 *)((int)puVar1 + 0x45) = 0;
  sub_main_0014DCA4();
  CopyBlockTo<u32, 8>((u32 *) &*puVar1, (const u32 *) &*param_4);
  puVar1[8] = param_4[8];
  *(undefined1 *)(puVar1 + 0x11) = 0;
  sub_main_001483DC(puVar1 + 0x12,puVar1,puVar1 + 3,puVar1 + 6);
  return;
}

