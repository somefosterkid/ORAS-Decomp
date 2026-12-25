//! 0x002C5958 sub_main_002C5958
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_002C5958(int *param_1,undefined4 param_2,undefined4 *param_3,int param_4)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar5_c;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x110040;
  *(int *)(iVar2 + 0x84) = param_4;
  iVar5 = ((int)armintr_tls());
  iVar5_c = iVar5;
  uVar3 = *(undefined4 *)(iVar5_c + 0x180);
  uVar4 = *(undefined4 *)(iVar5_c + 0x184);
  *(uint *)(iVar5_c + 0x180) = param_4 << 0xe | 2;
  *(undefined4 *)(iVar5_c + 0x184) = param_2;
  iVar1 = *param_1;
  armintr_svc50();
  *(undefined4 *)(iVar5_c + 0x180) = uVar3;
  *(undefined4 *)(iVar5_c + 0x184) = uVar4;
  if (-1 < iVar1) {
    *param_3 = *(undefined4 *)(iVar2 + 0x88);
    iVar1 = *(int *)(iVar2 + 0x84);
  }
  return iVar1;
}

