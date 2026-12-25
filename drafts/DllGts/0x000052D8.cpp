//@flags: fpregO2
//! DllGts:0x000052D8 sub_DllGts_000052D8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_0000018C(int);
extern "C" int sub_DllGts_00010654(...);
extern "C" int *sub_DllGts_0000FE98(int, int);
extern "C" undefined1 *sub_DllGts_0001090C(int *, int, int);
extern "C" void sub_DllGts_000052D8(u8 *param_1,u8 *param_2,undefined4 param_3)
{
  u8 *param_1_c = param_1;
  undefined4 *puVar1;
  undefined8 uVar2;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 auStack_20 [4];
  
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uVar2 = *(undefined8 *)(param_2 + 0x40);
  sub_DllGts_0001090C(&iStack_30,0,0);
  uStack_24 = (undefined4)uVar2;
  auStack_20[0] = (undefined4)((ulonglong)uVar2 >> 0x20);
  sub_DllGts_00010654(&iStack_30,iStack_30,&uStack_24,auStack_20);
  int tmp_ld = *(int *)(param_1_c + 4);
  sub_DllGts_00010654(tmp_ld + 0x20,iStack_30,iStack_2c - iStack_30);
  puVar1 = *(undefined4 **)(tmp_ld + 0x18);
  (**(code **)*puVar1)(puVar1,tmp_ld + 0x20);
  sub_DllGts_0000FE98(*(undefined4 *)(param_1_c + 0xe8),param_3);
  *(undefined1 *)(param_1_c + 0xe0) = 1;
  sub_DllGts_0000018C(iStack_30);
  return;
}

