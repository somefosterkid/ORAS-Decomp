//! 0x0010EB64 sub_main_0010EB64
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
extern int data_00617128;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00118214(...);
extern "C" int sub_main_001183B0(undefined4 *, int);
extern "C" int sub_main_00118414(int);
extern "C" undefined4 sub_main_00124254(void);
extern "C" void sub_main_00125140(int, int);
extern "C" uint sub_main_00133D4C(void);
extern "C" int sub_main_00133E70(...);
extern "C" int sub_main_002FF220(...);
extern int data_00617124;
extern int data_0061712C;
extern "C" void sub_main_0010EB64(void)
{
  uint uVar1;
  int iVar2;
  int xo_r0;
  undefined4 uStack_10;
  
  if (data_00617128 != 0) {
    return;
  }
  uVar1 = sub_main_00133D4C();
  if ((uVar1 != 0x8a067f9) && ((int)uVar1 < 0)) {
    sub_main_00125140(uVar1,0x10eb98);
  }
  iVar2 = sub_main_002FF220((Unk_main_vtable_005D66D0 *)&data_00617124);
  sub_main_00133E70((undefined4 *)&data_00617128,(Unk_main_vtable_005D66D0 *)&data_00617124,iVar2,0);
  if (xo_r0 < 0) {
    sub_main_00125140(xo_r0,0x10ebc0);
  }
  sub_main_00118214(&data_00617128);
  data_0061712C = 0x617124;
  sub_main_00118414(0x61712c);
  const int &k0 = 0;
  uStack_10 = sub_main_00124254();
  iVar2 = sub_main_001183B0(&uStack_10,k0);
  if (iVar2 < 0) {
    sub_main_00125140(iVar2,0x10ec08);
    return;
  }
  return;
}

