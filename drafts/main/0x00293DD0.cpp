//! 0x00293DD0 sub_main_00293DD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZNK2nn3nex7qResult9IsSuccessEv(...);
extern "C" int sub_main_00171FCC(int, int);
extern "C" void sub_main_00178584(...);
extern "C" int sub_main_0017F058(u8 *, int);
extern "C" int sub_main_0029F5F8(u8 *);
//! 0x00293DD0 sub_main_00293DD0
extern "C" void sub_main_00293DD0(u8 *param_1)
{
  undefined1 uVar1;
  int iVar2;
  undefined4 uStack_18[3];
  undefined4 uStack_14;
  uStack_18[0] = *(undefined4 *)(param_1 + 0xa8);
  uStack_14 = *(undefined4 *)(param_1 + 0xac);
  
  undefined4 uStack_10;
  uStack_10 = *(undefined4 *)(param_1 + 0xb0);
  _ZNK2nn3nex7qResult9IsSuccessEv(&uStack_18[0]);
  uStack_18[0] = *(undefined4 *)(param_1 + 0xa8);
  uStack_14 = *(undefined4 *)(param_1 + 0xac);
  uStack_10 = *(undefined4 *)(param_1 + 0xb0);
  uVar1 = *(undefined1 *)(param_1 + 0x80);
  iVar2 = sub_main_0017F058(param_1, 0);
  iVar2 = sub_main_00171FCC(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(param_1 + 0x6c));
  if (iVar2 != 0) {
    undefined4 uStack_14_t1 = uStack_14;
    undefined1 a_7 = uVar1;
    sub_main_00178584(iVar2,a_7,uStack_18[0],uStack_14_t1,uStack_10,1);
  }
  sub_main_0029F5F8(param_1);
  return;
}

