//! 0x00275D6C sub_main_00275D6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(u8 *, int param_2);
extern "C" int sub_main_002447D0(undefined4 param_1,undefined4 *param_2);
extern "C" int sub_main_0056CDC4(u8 *, s32);
extern undefined4 data_00275DF4;
extern u32 data_00275DF8[];
extern int data_00275DFC;
extern u32 data_00275E00[];
extern "C" void sub_main_00275D6C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int *puStack_14;
  
  auStack_28[0] = *(undefined4 *)(param_1 + 0x80);
  iVar1 = sub_main_0056CDC4(param_1 + 0x78, 0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x7c);
  }
  iVar1 = sub_main_002447D0(uVar2,auStack_28);
  if (iVar1 != 0) {
    uStack_1c = *data_00275DF8;
    uStack_18 = data_00275DF8[1];
    uStack_20 = data_00275DF4;
    puStack_14 = &data_00275DFC;
    sub_main_00178FC0(param_1, 0);
    return;
  }
  uStack_1c = *data_00275E00;
  uStack_18 = data_00275E00[1];
  puStack_14 = &data_00275DFC;
  uStack_20 = data_00275DF4;
  sub_main_00178FC0(param_1, 0);
  return;
}

