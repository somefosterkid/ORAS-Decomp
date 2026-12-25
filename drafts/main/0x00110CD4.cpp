//! 0x00110CD4 sub_main_00110CD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00123040(...);
extern "C" void sub_main_00123240(...);
extern int data_005DD4C0;
extern "C" undefined4 * sub_main_00110CD4(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 auStack_60[16];
  
  iVar1 = 1;
  *param_1 = data_005DD4C0;
  param_1[3] = 0xffffffff;
  param_1[2] = 0;
  iVar2 = 1;
  do {
    iVar1 = iVar1 + 2;
    param_1[iVar2 + 3] = 0xffffffff;
    param_1[iVar2 + 4] = 0xffffffff;
    iVar2 = iVar2 + 2;
  } while (iVar1 < 299);
  sub_main_00123240(auStack_60, 0, 0, 0);
  param_1[0x12f] = auStack_60[0];
  param_1[0x130] = auStack_60[1];
  param_1[0x131] = auStack_60[2];
  param_1[0x132] = auStack_60[3];
  param_1[0x133] = auStack_60[4];
  param_1[0x134] = auStack_60[5];
  param_1[0x135] = auStack_60[6];
  param_1[0x136] = auStack_60[7];
  param_1[0x137] = auStack_60[8];
  param_1[0x138] = auStack_60[9];
  param_1[0x139] = auStack_60[10];
  param_1[0x13a] = auStack_60[11];
  param_1[0x13b] = auStack_60[12];
  param_1[0x13c] = auStack_60[13];
  param_1[0x13d] = auStack_60[14];
  param_1[0x13e] = auStack_60[15];
  sub_main_00123040(auStack_60);
  param_1[0x15f] = auStack_60[0];
  param_1[0x160] = auStack_60[1];
  param_1[0x161] = auStack_60[2];
  param_1[0x162] = auStack_60[3];
  param_1[0x163] = auStack_60[4];
  param_1[0x164] = auStack_60[5];
  param_1[0x165] = auStack_60[6];
  param_1[0x166] = auStack_60[7];
  param_1[0x167] = auStack_60[8];
  param_1[0x168] = auStack_60[9];
  param_1[0x169] = auStack_60[10];
  param_1[0x16a] = auStack_60[11];
  param_1[0x16b] = auStack_60[12];
  param_1[0x16c] = auStack_60[13];
  param_1[0x16d] = auStack_60[14];
  param_1[0x16e] = auStack_60[15];
  *(undefined1 *)(param_1 + 0x191) = 0;
  *(undefined1 *)((int)param_1 + 0x645) = 0;
  return param_1;
}

