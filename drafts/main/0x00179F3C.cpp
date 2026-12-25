//@flags: O2
//! 0x00179F3C sub_main_00179F3C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0017E458(void);
extern "C" undefined4 sub_main_00179F3C(u8 *param_1,int param_2,ushort *param_3)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  
  iVar1 = sub_main_0017E458();
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = *(uint **)(param_1 + (uint)*(ushort *)(param_1 + 0x131e) * 4 + 0x10a0);
  if ((*param_3 & 1) != 0) {
    *(ushort *)((int)puVar2 + param_2 * 0x14 + 0x2e) = param_3[1];
  }
  if ((*param_3 & 4) != 0) {
    iVar1 = param_2 * 0x14;
    *(ushort *)((int)puVar2 + iVar1 + 0x32) = param_3[3];
    *(ushort *)(puVar2 + param_2 * 5 + 0xe) = param_3[6];
    *(ushort *)((int)puVar2 + iVar1 + 0x3a) = param_3[7];
    *(ushort *)(puVar2 + param_2 * 5 + 0xf) = param_3[8];
    *(ushort *)((int)puVar2 + iVar1 + 0x3e) = param_3[9];
  }
  if ((*param_3 & 2) != 0) {
    puVar2[param_2 * 5 + 0xd] = *(uint *)(param_3 + 4);
  }
  *(ushort *)(puVar2 + param_2 * 5 + 0xb) = *param_3 | (ushort)puVar2[param_2 * 5 + 0xb];
  if (param_2 == 0) {
    uVar3 = *puVar2 | 0x400;
  }
  else {
    if (param_2 != 1) {
      return 1;
    }
    uVar3 = *puVar2 | 0x800;
  }
  *puVar2 = uVar3;
  return 1;
}

