//@flags: fpregO2
//! DllGameSync:0x00002FD4 sub_DllGameSync_00002FD4
#include "types.h"
#include "DllGameSync/Unk_DllGameSync_vtable_000044F4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000238(void);
extern "C" int *sub_DllGameSync_000004B8(Unk_DllGameSync_vtable_000044F4 *);
extern "C" int sub_DllGameSync_000004C0(int *);
extern "C" int sub_DllGameSync_000004C8(int, int);
extern int data_000044F4;
extern "C" int sub_DllGameSync_00002FD4(Unk_DllGameSync_vtable_000044F4 *param_1,undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)sub_DllGameSync_000004B8(param_1);
  iVar2 = data_000044F4;
  *piVar1 = data_000044F4;
  piVar1[8] = iVar2 + 0x5c;
  piVar1[9] = iVar2 + 0x80;
  iVar2 = sub_DllGameSync_000004C0(piVar1 + 10);
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x1c) = param_2;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(undefined1 *)(iVar2 + 0x24) = 0;
  *(undefined1 *)(iVar2 + 0x25) = 1;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  *(undefined1 *)(iVar2 + 0x30) = 0;
  *(undefined1 *)(iVar2 + 0x31) = 0;
  *(undefined1 *)(iVar2 + 0x94) = 0;
  *(undefined1 *)(iVar2 + 0x95) = 0;
  *(undefined1 *)(iVar2 + 0x96) = 0;
  *(undefined1 *)(iVar2 + 0x97) = 0;
  *(undefined4 *)(iVar2 + 0x98) = 2;
  *(undefined4 *)(iVar2 + 0x9c) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0xa0) = 0;
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(undefined4 *)(iVar2 + 0xac) = 0;
  *(undefined1 *)(iVar2 + 0xb0) = 0;
  *(undefined1 *)(iVar2 + 0xb1) = 0;
  *(undefined1 *)(iVar2 + 0xb2) = 0;
  *(undefined1 *)(iVar2 + 0xb3) = 0;
  iVar3 = sub_DllGameSync_00000238();
  uVar4 = (**(code **)(*(int *)(**(int **)(iVar3 + 0x1c) + 0x1fde0) + 0xc))((int *)(**(int **)(iVar3 + 0x1c) + 0x1fde0));
  *(undefined4 *)(iVar2 + 0xDC) = uVar4;
  *(undefined1 *)(iVar2 + 0xb8) = 0;
  *(undefined1 *)(iVar2 + 0xb9) = 0;
  *(undefined4 *)(iVar2 + 0xbc) = 0;
  *(undefined4 *)(iVar2 + 0xc0) = 0;
  *(undefined4 *)(iVar2 + 0xc4) = 0;
  *(undefined4 *)(iVar2 + 200) = 0;
  *(undefined4 *)(iVar2 + 0xcc) = 0;
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  *(undefined4 *)(iVar2 + 0xd4) = 0;
  *(undefined4 *)(iVar2 + 0xd8) = 0;
  *(undefined1 *)(iVar2 + 0xdc) = 0;
  *(undefined4 *)(iVar2 + 0xe0) = 0;
  *(undefined4 *)(iVar2 + 0xe4) = 0;
  *(undefined4 *)(iVar2 + 0xe8) = 0;
  *(undefined4 *)(iVar2 + 0xec) = 0;
  *(undefined4 *)(iVar2 + 0xf0) = 0;
  *(undefined4 *)(iVar2 + 0xf4) = 0;
  *(undefined4 *)(iVar2 + 0xf8) = 0;
  *(undefined1 *)(iVar2 + 0xfc) = 0;
  *(undefined2 *)(iVar2 + 0xfe) = 0;
  *(undefined2 *)(iVar2 + 0x100) = 0;
  *(undefined4 *)(iVar2 + 0x104) = 0;
  *(undefined1 *)(iVar2 + 0x108) = 0;
  *(undefined1 *)(iVar2 + 0x109) = 0;
  *(undefined4 *)(iVar2 + 0x10c) = 0;
  *(undefined4 *)(iVar2 + 0x110) = 0;
  *(undefined4 *)(iVar2 + 0x114) = 0;
  sub_DllGameSync_000004C8(iVar2 + 0x34,0x60);
  return iVar2 + -0x28;
}

