//@flags: fpreg
//! DllSkyTrip:0x0000AEF4 sub_DllSkyTrip_0000AEF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_0000AF68;
//! DllSkyTrip:0x0000AEF4 sub_DllSkyTrip_0000AEF4
extern "C" void sub_DllSkyTrip_0000AEF4(u8 *param_1)
{
  u8 *param_1_s = param_1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  s32 iVar5;
  
  uVar1 = data_0000AF68;
  if (*(char *)(param_1 + 0xa5) == '\0') {
    int tmp_ld = *(int *)(param_1 + 0xb0);
    { u8 *sb0 = param_1 + 0x14; iVar3 = tmp_ld;
    iVar5 = *(int *)(sb0 + 0xC);
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    uVar4 = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar3 + 0x14);
    iVar3 = tmp_ld;
    *(undefined4 *)(iVar5 + 8) = uVar2;
    s32 iVar5_t81 = iVar5;
    *(undefined4 *)(iVar5_t81 + 0xc) = uVar4;
    uVar4 = *(undefined4 *)(iVar3 + 0x38);
    uVar2 = *(undefined4 *)(iVar3 + 0x28);
    iVar5 = *(int *)((param_1 + 0x14) + 0xC);
    *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(iVar5 + 0x18) = uVar2;
    *(undefined4 *)(iVar5 + 0x1c) = uVar4;
    *(undefined4 *)(*(int *)((param_1 + 0x14) + 0xC) + 0x14) = uVar1;
    { undefined4 *at_7 = (undefined4 *)(*(int *)((param_1 + 0x14) + 0xC) + 0x1c); *at_7 = uVar1; } }
    *(undefined1 *)(param_1 + 0xa4) = 8;
    *(undefined1 *)(param_1_s + 0xa5) = 0;
    *(undefined1 *)(param_1_s + 0xa6) = 0;
  }
  return;
}

