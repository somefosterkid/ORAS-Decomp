//! 0x0022FEF4 sub_main_0022FEF4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN12Unk_main_Buf5WriteEPKvj(...);
extern "C" byte * _ZN12Unk_main_BufC1Ev(...);
extern "C" int sub_main_00171F48(void);
extern "C" int sub_main_0018490C(...);
extern int data_006699FC;
extern "C" byte * sub_main_0022FEF4(s32 unused1, s32 unused, undefined4 param_1, u8 *param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *a0;
  undefined2 auStack_24 [2];
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [2];
  undefined1 auStack_14 [4];
  
  iVar2 = 0x40;
  sub_main_0018490C();
  if (iVar2 == 0) {
    a0 = (byte *)0x0;
  }
  else {
    a0 = (byte *)_ZN12Unk_main_BufC1Ev(unused, param_1, param_2);
  }
  auStack_20[0] = 0;
  auStack_14[0] = 0xd;
  _ZN12Unk_main_Buf5WriteEPKvj(a0,(uint)auStack_20,1);
  _ZN12Unk_main_Buf5WriteEPKvj(a0,(uint)auStack_14,1);
  auStack_24[0] = *(undefined2 *)(param_2 + 0x60);
  _ZN12Unk_main_Buf5WriteEPKvj(a0,(uint)auStack_24,2);
  auStack_1c[0] = *(undefined4 *)(param_2 + 0x80);
  _ZN12Unk_main_Buf5WriteEPKvj(a0,(uint)auStack_1c,4);
  iVar2 = data_006699FC;
  iVar3 = sub_main_00171F48();
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)(iVar2 + 0xc);
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar3 * 4);
  }
  auStack_1c[0] = *puVar4;
  _ZN12Unk_main_Buf5WriteEPKvj(a0,(uint)auStack_1c,4);
  if (*(uint *)(param_2 + 0x80) >> 0x16 < 100) {
    bVar1 = 1;
  }
  else {
    bVar1 = 2;
  }
  a0[0x39] = bVar1;
  return a0;
}

