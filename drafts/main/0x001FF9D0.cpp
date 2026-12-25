//@flags: fpregO2
//! 0x001FF9D0 sub_main_001FF9D0
#include "types.h"
#include "armintr.h"
extern int data_0062B550;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void * sub_main_001FF9D0(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4, undefined4 *param_5,undefined4 param_6,int param_7,undefined4 param_8)
{
  undefined4 param_8_c = param_8;
  void *pvVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x40106;
  *(undefined4 *)(iVar2 + 0x84) = param_1;
  *(undefined1 *)(iVar2 + 0x88) = param_2;
  *(int *)(iVar2 + 0x8c) = param_4;
  *(int *)(iVar2 + 0x90) = param_7;
  *(uint *)(iVar2 + 0x94) = param_4 << 4 | 10;
  *(undefined4 *)(iVar2 + 0x98) = param_3;
  *(undefined4 *)(iVar2 + 0x9c) = 0x20a;
  *(undefined4 *)(iVar2 + 0xa0) = param_8_c;
  *(uint *)(iVar2 + 0xa4) = param_7 << 4 | 0xc;
  *(undefined4 *)(iVar2 + 0xa8) = param_6;
  armintr_svc50();
  pvVar1 = *(void * *)&data_0062B550;
  if (-1 < (int)data_0062B550) {
    *param_5 = *(undefined4 *)(iVar2 + 0x88);
    pvVar1 = *(void **)(iVar2 + 0x84);
  }
  return pvVar1;
}

