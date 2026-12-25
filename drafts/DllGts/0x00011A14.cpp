//! DllGts:0x00011A14 sub_DllGts_00011A14
// fuzzy twin of 0x00269404 sub_main_00269404 (tools/g6/fuzzytwin.py, similarity 0.800)
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllGts_00020030[];
extern u8 data_DllGts_00020080[];
extern "C" undefined4 * sub_DllGts_000001C4(u32 size);
extern u8 data_DllGts_005D7658[];
extern int data_00020030;
extern "C" undefined4 * sub_DllGts_00011A14(undefined4 *param_1,u8 *param_2)
{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  
  *param_1 = ((int)data_DllGts_00020080);
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 4);
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  uVar1 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8) >> 2;
  uVar8 = 0x20;
  if (0x20 < uVar1) {
    uVar8 = uVar1;
  }
  puVar2 = (undefined4 *)sub_DllGts_000001C4(uVar8 << 2);
  ((undefined4 * *)param_1)[2] = puVar2;
  puVar6 = *(undefined4 **)(param_2 + 0xc);
  for (puVar4 = *(undefined4 **)(param_2 + 8); puVar4 != puVar6; puVar4 = puVar4 + 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar4;
    }
    puVar2 = puVar2 + 1;
  }
  iVar7 = *(int *)(param_2 + 8);
  iVar3 = param_1[2];
  iVar5 = *(int *)(param_2 + 0xc);
  param_1[4] = iVar3 + uVar8 * 4;
  *param_1 = ((int)data_DllGts_005D7658);
  return param_1;
}