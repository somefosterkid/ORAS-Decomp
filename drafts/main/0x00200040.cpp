//! 0x00200040 sub_main_00200040
#include "types.h"
#include "armintr.h"
extern int data_0062B554;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void * sub_main_00200040(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5)
{
  void *pvVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x110104;
  *(int *)(iVar2 + 0x84) = param_2;
  *(undefined4 *)(iVar2 + 0x88) = param_3;
  *(undefined4 *)(iVar2 + 0x8c) = param_4;
  *(undefined4 *)(iVar2 + 0x90) = param_5;
  *(undefined4 *)(iVar2 + 0x94) = 0x20;
  *(undefined4 *)(iVar2 + 0xa0) = param_1;
  *(uint *)(iVar2 + 0x9c) = param_2 << 4 | 10;
  armintr_svc50();
  pvVar1 = *(void * *)&data_0062B554;
  if (((uint)data_0062B554 & 0x80000000) == 0) {
    pvVar1 = *(void **)(iVar2 + 0x84);
  }
  return pvVar1;
}

