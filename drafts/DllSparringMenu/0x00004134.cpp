//! DllSparringMenu:0x00004134 sub_DllSparringMenu_00004134
// fuzzy twin of DllContest:0x00003DC0 sub_DllContest_00003DC0 (tools/g6/fuzzytwin.py, similarity 0.302)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSparringMenu_00000190(s32, s32);
extern "C" int sub_DllSparringMenu_000001D0(int, int, int);
extern "C" int sub_DllSparringMenu_000001D8(int, int, int);
extern "C" int sub_DllSparringMenu_00000388(int, int, int, s32);
extern "C" int sub_DllSparringMenu_00000198(int, int, int);
extern "C" void sub_DllSparringMenu_00004134(void)
{
  int iVar1;
  int ua_r4;
  int ua_r5;
  int ua_r7;
  undefined4 ist_00000008;
  
  iVar1 = sub_DllSparringMenu_00000190(0, 0);
  if (iVar1 != 0) {
    sub_DllSparringMenu_00000198(*(undefined4 *)(ua_r7 + 0x1c),((int)0x1EA),1);
    sub_DllSparringMenu_000001D0(*(undefined4 *)(ua_r5 + 0xc),0xf6,*(undefined4 *)(ua_r5 + 0x18));
    sub_DllSparringMenu_000001D8(ist_00000008,*(undefined4 *)(ua_r5 + 0x18),0);
    sub_DllSparringMenu_00000388(((int)0x100125),0,0xffffffff, 0);
    *(int *)(ua_r4 + 8) = *(int *)(ua_r4 + 8) + 1;
    return;
  }
  return;
}