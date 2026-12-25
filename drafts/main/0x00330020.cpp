//! 0x00330020 sub_main_00330020
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZdlPv(...);
extern "C" int sub_main_0012403C(...);
extern "C" undefined8 sub_main_00146078(void);
extern "C" void sub_main_00330020(int param_1,undefined4 param_2)
{
  
  undefined4 *ua_r4;
  
  uint ua_r6;
  
  
  
  
  *ua_r4 = param_2;
  char cVar1 = '\0';
  if ((param_1 != 0)) {
    cVar1 = *(char *)((int)ua_r4 + 0x51);
  }
  bool bVar4 = cVar1 != '\0';
  if ((param_1 != 0) && bVar4) {
    cVar1 = *(char *)(ua_r4 + 0x14);
  }
  if (((param_1 != 0) && bVar4) && cVar1 != '\0') {
    int iVar2 = ua_r4[0xd];
    uint tc1 = *(uint *)(iVar2 + 4);
    if ((tc1 & 0xfffffffe) != 0) {
      if ((tc1 & 1) != 0) {
        sub_main_00146078();
      }
      sub_main_0012403C((byte *)(tc1 & 0xfffffffe));
      *(uint *)(iVar2 + 4) = ua_r6;
    }
    *(char *)(ua_r4 + 0x14) = (char)ua_r6;
  }
  if ((ua_r4[6] & 0xfffffffe) != 0) {
    if ((ua_r4[6] & 1) != 0) {
      sub_main_00146078();
    }
    sub_main_0012403C((byte *)(ua_r4[6] & 0xfffffffe));
    ua_r4[6] = ua_r6;
  }
  _ZdlPv();
  return;
}

