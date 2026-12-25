//! 0x00252D64 sub_main_00252D64
#include "types.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005DAE24.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined4 * sub_main_0018B1A0(...);
extern "C" int sub_main_002CCB68(undefined4 *param_1);
extern int data_005D6054;
extern int data_005D6E5C;
extern undefined4 data_0059CFB8[];
extern "C" void sub_main_00252D64(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = ((int)0xEB02B82D);
  *(undefined1 *)(param_1 + 1) = 2;
  param_1[2] = 0x10;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  *(undefined1 *)((int)param_1 + 0xe) = 1;
  sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)((int)param_1 + 0xf),0x29);
  *param_1 = data_005D6054;
  iVar1 = sub_main_002CCB68(param_1 + 0xe);
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined1 *)(iVar1 + 0x14) = 1;
  { int sb0 = iVar1 + 0x1000; *(undefined4 *)(sb0 + 0x18) = 0x10001;
  *(undefined4 *)(sb0 + 0x1C) = data_005D6E5C;
  *(undefined4 *)(sb0 + 0x20) = 0x6f;
  puVar2 = sub_main_0018B1A0((Unk_main_vtable_005D6184 *)(sb0 + 0x24),(void *)0x20000000); }
  *(undefined4 * *)puVar2 = data_0059CFB8;
  *(undefined1 *)(puVar2 + 0xb) = 2;
  *(undefined1 *)(puVar2 + 0xc) = 0;
  *(undefined1 *)((int)puVar2 + 0x31) = 0;
  *(undefined1 *)((int)puVar2 + 0x32) = 0;
  *(undefined1 *)((int)puVar2 + 0x33) = 0;
  *(undefined1 *)(puVar2 + 0xd) = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0x4000;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  *(undefined1 *)(puVar2 + 0x16) = 0;
  return;
}

