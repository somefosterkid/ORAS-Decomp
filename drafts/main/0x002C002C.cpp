//! 0x002C002C sub_main_002C002C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "Unk_main_vtable_005DAC48.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DAFCC.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" byte *sub_main_002BAFF0(void *, int);
extern "C" undefined4 sub_main_002BAFFC(void);
extern "C" int sub_main_002BB100(Unk_main_vtable_005DAE24 *, byte *, int);
extern "C" undefined4 *sub_main_002BB11C(Unk_main_vtable_005DAE24 *, int, Unk_main_vtable_005DAC48 *, Unk_main_vtable_005E1930 *, int, int);
extern "C" undefined4 sub_main_002BBBDC(void);
extern "C" void sub_main_002C002C(Unk_main_vtable_005DAFCC *param_1,byte param_2,Unk_main_vtable_005D66D0 *param_3, Unk_main_vtable_005E1930 *param_4,byte param_5,ushort param_6)
{
  byte *src;
  byte *src_c;
  int ua_r4;
  void *ua_r5;
  Unk_main_vtable_005DAE24 *ua_r7;
  
  sub_main_002BB11C(ua_r7,param_2,(Unk_main_vtable_005DAC48 *)param_3,param_4,param_5,param_6);
  src = sub_main_002BAFF0(ua_r5,0);
  src_c = src;
  sub_main_002BB100(ua_r7,src_c,*(ushort *)(ua_r4 + 0xe0));
  sub_main_002BAFFC();
  sub_main_002BBBDC();
  return;
}

