//@flags: O2
//! DllSparringMenu:0x00004C18 sub_DllSparringMenu_00004C18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSparringMenu_000001A0(void);
extern "C" int sub_DllSparringMenu_000001E8(void);
extern "C" int sub_DllSparringMenu_000002A0(void);
extern "C" int sub_DllSparringMenu_000003C0(void);
extern "C" int sub_DllSparringMenu_00000538(void);
extern "C" int sub_DllSparringMenu_00000540(void);
extern "C" void sub_DllSparringMenu_00003108(void);
extern "C" undefined4 sub_DllSparringMenu_00004C18(void)
{
  int iVar1;
  int ua_r4;
  int *ua_r5;
  int ua_r6;
  undefined1 ua_r7;
  
  iVar1 = sub_DllSparringMenu_000003C0();
  if ((iVar1 != 0) && (iVar1 = sub_DllSparringMenu_00000538(), iVar1 != 0)) {
    if (*(char *)(ua_r6 + 0x2c) != '\0') {
      sub_DllSparringMenu_00000540();
      *(undefined1 *)(ua_r4 + 300) = ua_r7;
    }
    sub_DllSparringMenu_00003108();
    sub_DllSparringMenu_000002A0();
    sub_DllSparringMenu_000001E8();
    if (*(int *)(*(int *)(ua_r4 + 0x18) + 0xc) == 1) {
      sub_DllSparringMenu_000001A0();
    }
    else {
      sub_DllSparringMenu_000001A0();
    }
    (**(code **)(*ua_r5 + 0x10))(ua_r5);
    *(undefined4 *)(ua_r4 + 0x54) = 3;
  }
  return 5;
}

