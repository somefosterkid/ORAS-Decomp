//@flags: O2
//! DllSparringMenu:0x00004CF8 sub_DllSparringMenu_00004CF8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSparringMenu_000001A0(s32, s32, s32);
extern "C" int sub_DllSparringMenu_000003C0(s32, s32, s32);
extern "C" int sub_DllSparringMenu_00000538(s32, s32);
extern "C" int sub_DllSparringMenu_00000540(void);
extern "C" void sub_DllSparringMenu_00003108(s32, s32);
extern "C" undefined4 sub_DllSparringMenu_00004CF8(void)
{
  int iVar1;
  int ua_r4;
  int *ua_r5;
  int ua_r6;
  undefined1 ua_r7;
  undefined4 ua_r8;
  
  iVar1 = sub_DllSparringMenu_000003C0(0, 0, 0);
  if ((iVar1 != 0) && (iVar1 = sub_DllSparringMenu_00000538(0, 0), iVar1 != 0)) {
    if (*(char *)(ua_r6 + 0x2c) != '\0') {
      sub_DllSparringMenu_00000540();
      *(undefined1 *)(ua_r4 + 300) = ua_r7;
    }
    if (*(char *)(*(int *)(ua_r4 + 0x18) + 0x18) == '\0') {
      *(undefined4 *)(ua_r4 + 0x54) = ua_r8;
    }
    else {
      sub_DllSparringMenu_00003108(0, 0);
      sub_DllSparringMenu_000001A0(0, 0, 0);
      (**(code **)(*ua_r5 + 0x10))(ua_r5);
      *(undefined4 *)(ua_r4 + 0x54) = 5;
    }
  }
  return 5;
}

