//! 0x002C0018 sub_main_002C0018
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_002BAFF0(void);
extern "C" undefined4 sub_main_002BAFFC(int *);
extern "C" int sub_main_002BB100(int *, int, int);
extern "C" undefined4 *sub_main_002BB11C(int *, int, int);
extern "C" undefined4 sub_main_002BBBDC(void);
extern "C" void sub_main_002C0018(undefined4 param_1,undefined4 param_2)
{
  int sk_00000008;
  undefined4 uVar1;
  int ua_r4;
  int ua_r5;
  uint uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = (uint)*(byte *)(ua_r5 + 0x5e3);
  uStack00000004 = param_2;
  sub_main_002BB11C(&sk_00000008,*(undefined1 *)(ua_r5 + 0x5e2),
                    *(undefined2 *)(ua_r4 + 0xe4));
  uVar1 = sub_main_002BAFF0();
  sub_main_002BB100(&sk_00000008,uVar1,*(undefined2 *)(ua_r4 + 0xe0));
  sub_main_002BAFFC(&sk_00000008);
  sub_main_002BBBDC();
  return;
}

