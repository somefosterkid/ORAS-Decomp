//! 0x001E3620 sub_main_001E3620
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001E45C8(u8 *, undefined4 *, int);
extern "C" void sub_main_001F0388(...);
extern "C" void sub_main_001F04CC(...);
extern "C" void sub_main_001E3620(u8 *param_1,int param_2,undefined4 *param_3,undefined4 param_4)
{
  byte cVar1;
  u16 sVar2;
  undefined4 uVar3;
  u8 *iVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 0xaf0) != '\0') {
    sub_main_001E45C8(param_1,param_3,param_4);
    return;
  }
  if (param_2 == 2) {
    cVar1 = *(char *)(param_1 + 0x839);
    uVar3 = 7;
    if ((cVar1 == '\x02') || (cVar1 == '\x01' || cVar1 == '\x04')) {
      uVar3 = 0x87;
    }
    param_3[3] = uVar3;
    if (*(int *)(param_1 + 0xab0) == 0) {
      param_3[2] = 0;
      if (!((*(uint *)(param_1 + 0xab8) & 1) == 0)) {
        sub_main_001F0388(param_3,param_4,0x6e);
      }
      else {
        sub_main_001F0388(param_3,param_4,0x6d);
      }
      uVar5 = (*(uint *)(param_1 + 0xabc) & 0x1fffff) >> 0x13;
      if ((*(uint *)(param_1 + 0xab8) & 1) != 0) {
        uVar5 = uVar5 + 4;
      }
      sub_main_001F04CC(param_3,0x99,uVar5 + 0xcb,param_4);
      uVar3 = *(undefined4 *)(param_1 + 0xabc);
      *param_3 = *(undefined4 *)(param_1 + 0xab8);
      param_3[1] = uVar3;
      return;
    }
    param_3[2] = *(undefined4 *)(param_1 + 0x58);
    sub_main_001F04CC(param_3,0x99,*(uint *)(param_1 + 0x58) & 0xffff, 0);
    sub_main_001F0388(param_3,param_4,**(undefined2 **)(param_1 + 100));
    return;
  }
  iVar4 = param_1 + param_2 * 4;
  uVar3 = 7;
  uVar5 = *(uint *)(iVar4 + 4);
  param_3[2] = uVar5;
  cVar1 = *(char *)(param_1 + 0x839);
  if ((cVar1 == '\x02' || cVar1 == '\x01') || cVar1 == '\x04') {
    uVar3 = 0x87;
  }
  param_3[3] = uVar3;
  sub_main_001F0388(param_3,param_4,**(undefined2 **)(iVar4 + 0xc));
  if (*(char *)(param_1 + 0x838) == '\0') {
    uVar3 = 0x9a;
  }
  else {
    uVar3 = 0x99;
  }
  sub_main_001F04CC(param_3,uVar3,uVar5 & 0xffff,param_4);
  sVar2 = 0;
  if (*(char *)(param_1 + 0x838) != '\0') {
    sVar2 = 0x7b;
  }
  sVar2 = (sVar2 + (u16)uVar5) * 3;
  param_3[8] = 0x23;
  *(u16 *)(param_3 + 9) = sVar2 + 1;
  *(u16 *)((int)param_3 + 0x26) = sVar2 + 2;
  return;
}

