//@flags: fpreg
//! DllSparringMenu:0x000048E4 sub_DllSparringMenu_000048E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSparringMenu_00000340(...);
extern "C" int sub_DllSparringMenu_00000348(...);
extern "C" int sub_DllSparringMenu_00000388(int, int, int, int);
extern "C" undefined4 sub_DllSparringMenu_000048E4(void)
{
  uint uVar1;
  s8 iVar2;
  int ua_r4;
  int ua_r5;
  
  if ((ua_r5 == 0) &&
     ((uVar1 = sub_DllSparringMenu_00000340
                         (*(undefined4 *)(*(int *)(*(int *)(ua_r4 + 0x28) + 4) + 0x10),0),
      (uVar1 & 0x30) != 0 ||
      (iVar2 = sub_DllSparringMenu_00000348
                         (*(undefined4 *)(*(int *)(*(int *)(ua_r4 + 0x28) + 4) + 0x14)),
      iVar2 != 0)))) {
    if (*(char *)(**(int **)(ua_r4 + 0x28) + 0x26) != '\0') {
      sub_DllSparringMenu_00000388(0x60000,0,0xffffffff, 0);
      { undefined1 *at_0 = (undefined1 *)(**(int **)(ua_r4 + 0x28) + 0x26); *at_0 = 0; }
    }
    *(int *)(ua_r4 + 0x54) = *(int *)(ua_r4 + 0x54) + 1;
  }
  return 4;
}

