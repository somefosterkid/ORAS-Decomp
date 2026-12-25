//! 0x004B15B8 sub_main_004B15B8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" void sub_main_00178848(uint *);
extern "C" longlong sub_main_004B15B8(u8 *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iStack_1c;
  int iStack_14;
  
  if ((uint)(*(int *)(param_1 + 0x10) == 0) <= (uint)-*(int *)(param_1 + 0x14)) {
    uint uStack_20;
    sub_main_00178848(&uStack_20);
    uVar1 = *(uint *)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 0x14);
    uVar2 = uVar1 - uStack_20;
    if ((int)(iVar3 - (iStack_1c + (uint)(uVar1 < uStack_20))) < 0 !=
        (SBORROW4(iVar3,iStack_1c) != SBORROW4(iVar3 - iStack_1c,(uint)(uVar1 < uStack_20))))
    goto LAB_004b142c;
  }
  iVar3 = *(int *)(param_1 + 0x20);
  uVar2 = 0;
  if (*(char *)(iVar3 + 0x30) != '\0') {
    uint uStack_18;
    uVar1 = *(uint *)(iVar3 + 0x38);
    iVar3 = *(int *)(iVar3 + 0x3c);
    sub_main_00178848(&uStack_18);
    uVar2 = uVar1 - uStack_18;
    if ((int)(iVar3 - (iStack_14 + (uint)(uVar1 < uStack_18))) < 0 !=
        (SBORROW4(iVar3,iStack_14) != SBORROW4(iVar3 - iStack_14,(uint)(uVar1 < uStack_18)))) {
LAB_004b142c:
      return ((ulonglong)(uVar2) << 32 | (ulonglong)(u32)(1));
    }
  }
  return (ulonglong)uVar2 << 0x20;
}

