//@flags: fpreg
//! 0x0011523C sub_main_0011523C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00115904(...);
extern "C" undefined4 sub_main_0011C318(...);
extern "C" char sub_main_0011E0FC(...);
extern "C" void sub_main_0011F074(...);
extern "C" void sub_main_0011523C(u8 *param_1,undefined4 param_2)
{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  uVar2 = sub_main_00115904(param_2);
  iVar5 = *(int *)(param_1 + 0x14);
  pcVar7 = (char *)(*(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 0x10) * 0x10);
  if (*pcVar7 == '\0') {
    cVar1 = sub_main_0011E0FC(*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),uVar2,0xffffffff
                             );
    uVar3 = sub_main_0011C318(*(int *)(iVar5 + 8) + 0xc);
    *(undefined4 *)(pcVar7 + 0xc) = uVar3;
    *pcVar7 = cVar1;
    *(undefined4 *)(pcVar7 + 4) = uVar2;
  }
  iVar5 = *(int *)(param_1 + 0x14);
  uVar6 = *(int *)(iVar5 + 0x10) + 1;
  if (uVar6 < 6) {
    uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 0x10) * 0x10 + 0xc);
    puVar4 = (undefined1 *)(*(int *)(iVar5 + 0xc) + uVar6 * 0x10);
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 8) = uVar2;
    *(undefined4 *)(puVar4 + 4) = 0;
    *(undefined4 *)(puVar4 + 0xc) = uVar2;
  }
  else {
    sub_main_0011F074(0,0);
  }
  *(uint *)(iVar5 + 0x10) = uVar6;
  return;
}

