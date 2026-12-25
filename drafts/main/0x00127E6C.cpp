//@flags: fpreg
//! 0x00127E6C sub_main_00127E6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001351BC(...);
extern "C" void sub_main_00135234(...);
extern "C" int sub_main_0013592C(...);
extern "C" int sub_main_00135A8C(...);
extern "C" void sub_main_00136884(...);
extern "C" uint sub_main_002FF220(...);
extern "C" undefined4 sub_main_00127E6C(u8 *param_1,char *param_2)
{
  char *param_2_c = param_2;
  uint uVar1;
  int iVar2;
  u8 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char acStack_119 [25];
  undefined1 auStack_100 [120];
  int aiStack_a0 [34];
  
  iVar2 = sub_main_0013592C(param_1 + 0x11c,param_2_c,(int)*(char *)(param_1 + 0x191));
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0x34);
    return 0;
  }
  *(undefined1 *)(param_1 + 400) = 1;
  aiStack_a0[0] = 0;
  iVar2 = sub_main_00135A8C(param_1 + 0x11c,auStack_100,0x40,aiStack_a0);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0x34);
  }
  else if (aiStack_a0[0] == 0x40) {
    sub_main_00136884(param_1 + 0x13c,auStack_100);
    sub_main_001351BC(param_1,param_1 + 0x13c);
    uVar3 = sub_main_002FF220(param_2_c);
    do {
      uVar1 = uVar3;
      uVar3 = uVar1 - 1;
      if ((int)uVar3 < 0) {
        return 1;
      }
    } while (param_2_c[uVar3] != '/' && param_2_c[uVar3] != '\\');
    if ((int)uVar3 < 0x100) {
      uVar6 = 0;
      pcVar4 = acStack_119 + 1;
      do {
        uVar7 = uVar3;
        if (0xfe < uVar3) {
          uVar7 = 0xff;
        }
        pcVar5 = pcVar4;
        if (uVar7 <= uVar6) break;
        uVar6 = uVar6 + 1;
        pcVar5 = pcVar4 + 1;
        *pcVar4 = *param_2_c;
        param_2_c = param_2_c + 1;
        pcVar4 = pcVar5;
      } while (*param_2_c != '\0');
      *pcVar5 = '\0';
      acStack_119[uVar1] = '\0';
      sub_main_00135234(param_1,acStack_119 + 1);
      return 1;
    }
  }
  return 0;
}

