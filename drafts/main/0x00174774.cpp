//@flags: O2
//! 0x00174774 sub_main_00174774
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_00174774(int *param_1,undefined4 *param_2,undefined4 param_3,int param_4)
{
  uint iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar3 = ((int)armintr_tls());
  *(undefined4 *)(iVar3 + 0x80) = 0x1f0040;
  *(int *)(iVar3 + 0x84) = param_4;
  iVar6 = ((int)armintr_tls());
  puVar2 = (uint *)(iVar6 + 0x180);
  uVar4 = *puVar2;
  uVar5 = *(undefined4 *)(iVar6 + 0x184);
  *puVar2 = param_4 << 0xe | 2;
  *(undefined4 *)(iVar6 + 0x184) = param_3;
  iVar1 = *param_1;
  armintr_svc50();
  *puVar2 = uVar4;
  *(undefined4 *)(iVar6 + 0x184) = uVar5;
  if (-1 < iVar1) {
    *param_2 = *(undefined4 *)(iVar3 + 0x88);
    iVar1 = *(int *)(iVar3 + 0x84);
  }
  return iVar1;
}

