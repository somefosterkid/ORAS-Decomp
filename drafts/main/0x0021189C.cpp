//! 0x0021189C sub_main_0021189C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" void sub_main_0018743C(...);
extern "C" ulonglong sub_main_0018746C(...);
extern "C" undefined8 sub_main_00187538(...);
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_005DB264;
extern "C" void sub_main_0021189C(int param_1)
{
  undefined1 *puVar1;
  int iVar2;
  s8 iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 auStack_80[24];
  undefined1 auStack_28 [16];
  char cStack_18;
  
  puVar1 = *(undefined1 **)(param_1 + 0x18);
  puVar5 = puVar1;
  if (puVar1 == *(undefined1 **)(param_1 + 0x1c)) {
    puVar5 = (undefined1 *)0x0;
  }
  iVar4 = (int)*(undefined1 **)(param_1 + 0x1c) - (int)puVar1;
  if (0x40 < iVar4) {
    auStack_80[0] = data_005DB264;
    cStack_18 = '\0';
    sub_main_0018743C(auStack_80);
    if (cStack_18 == '\0') {
      sub_main_0018746C(auStack_80,puVar5,iVar4);
    }
    if (cStack_18 == '\0') {
      sub_main_00187538(auStack_80,auStack_28);
      cStack_18 = '\x01';
    }
    iVar4 = 0x10;
    puVar5 = auStack_28;
  }
  sub_main_003016E0(param_1 + 0x2c,0x41);
  sub_main_0015EBE0(param_1 + 0x6d,0x41);
  sub_main_00300CDC(param_1 + 0x2c,puVar5,iVar4);
  sub_main_00300CDC(param_1 + 0x6d,puVar5,iVar4);
  iVar4 = 0;
  iVar3 = 0x40;
  do {
    iVar2 = param_1 + iVar4;
    iVar3 = iVar3 + -1;
    iVar4 = iVar4 + 1;
    *(byte *)(iVar2 + 0x2c) = *(byte *)(iVar2 + 0x2c) ^ 0x36;
    *(byte *)(iVar2 + 0x6d) = *(byte *)(iVar2 + 0x6d) ^ 0x5c;
  } while (iVar3 != 0);
  return;
}

