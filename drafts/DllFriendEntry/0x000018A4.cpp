//! DllFriendEntry:0x000018A4 sub_DllFriendEntry_000018A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllFriendEntry_000002B8(...);
extern "C" int sub_DllFriendEntry_00000368(u8 *, int, int, int);
extern "C" void sub_DllFriendEntry_000018A4(u8 *param_1,int param_2,int param_3)
{
  int param_2_c = param_2;
  bool bVar1;
  u8 *iVar2;
  undefined4 uVar3;
  int iVar2_s;
  
  iVar2 = param_1 + param_3;
  if (*(char *)(iVar2 + 0x88) == '\x01') {
    return;
  }
  if (param_2_c == 0) {
    *(bool *)(iVar2_s + 0x8b) = *(char *)(iVar2_s + 0x8b) == '\0';
    sub_DllFriendEntry_000002B8
              (*(undefined4 *)(param_1 + 0x5c),0,0x5e,(int)*(char *)(param_1 + 0x8b));
  }
  else {
    *(bool *)(iVar2 + 0x8b) = *(char *)(iVar2 + 0x8b) == '\0';
    sub_DllFriendEntry_000002B8
              (*(undefined4 *)(param_1 + 0x5c),0,*(undefined4 *)(param_3 * 4 + 0x3190));
  }
  bVar1 = false;
  if ((((*(char *)(param_1 + 0x8b) != '\0') && (*(char *)(param_1 + 0x88) == '\0')) ||
      ((*(char *)(param_1 + 0x8c) != '\0' && (*(char *)(param_1 + 0x89) == '\0')))) ||
     ((*(char *)(param_1 + 0x8d) != '\0' && (*(char *)(param_1 + 0x8a) == '\0')))) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar3 = 10;
  }
  else {
    uVar3 = 9;
  }
  if (param_2_c == 0) {
    sub_DllFriendEntry_00000368(param_1,0,6,uVar3);
    return;
  }
  sub_DllFriendEntry_00000368(param_1,0,0x56,uVar3);
  return;
}

