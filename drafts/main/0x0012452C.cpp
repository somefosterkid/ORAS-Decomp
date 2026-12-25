//! 0x0012452C sub_main_0012452C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00124A10(...);
extern "C" void sub_main_00125140(...);
extern "C" int sub_main_00146038(...);
extern "C" undefined4 sub_main_0012452C(void)
{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  uint auStack_e0[52];
  char cStack_20;
  byte bStack_1f;
  char acStack_c [8];
  uint auStack_e0_s [48];
  
  iVar1 = sub_main_00124A10(&cStack_20,0x14,0xc0001);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x1243bc);
  }
  iVar1 = sub_main_00124A10(auStack_e0,0xc0,0xc0000);
  if (iVar1 < 0) {
    sub_main_00125140(iVar1,0x1243d8);
  }
  if (cStack_20 != '\0') {
    iVar1 = sub_main_00146038(acStack_c);
    if (iVar1 < 0) {
      sub_main_00125140(iVar1,0x1243f8);
    }
    if (acStack_c[0] != '\0') {
      bVar3 = (auStack_e0[0] & 1) != 0;
      if (bVar3) {
        auStack_e0_s[0] = (uint)bStack_1f;
      }
      if (bVar3 && auStack_e0[0] != 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      return uVar2;
    }
  }
  return 0;
}

