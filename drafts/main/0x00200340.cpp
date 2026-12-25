//! 0x00200340 sub_main_00200340
// fuzzy twin of 0x001FFC78 sub_main_001FFC78 (tools/g6/fuzzytwin.py, similarity 1.000)
// fuzzy twin of 0x00200340 sub_main_00200340 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"
#include "armintr.h"
extern int *data_0062B554;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void * sub_main_00200340(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4, int param_5)
{
  void *pvVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x80102;
  { int sb0 = iVar2 + 0x80; *(undefined4 *)(sb0 + 0x4) = param_1;
  *(undefined4 *)(sb0 + 0x8) = param_2;
  *(undefined1 *)(sb0 + 0xC) = param_3;
  *(int *)(sb0 + 0x10) = param_5;
  *(uint *)(sb0 + 0x14) = param_5 << 4 | 10;
  *(undefined4 *)(sb0 + 0x18) = param_4;
  armintr_svc50();
  pvVar1 = *(void * *)&data_0062B554;
  if (((uint)(*data_0062B554) & 0x80000000) == 0) {
    pvVar1 = *(void **)(sb0 + 0x4);
  } }
  return pvVar1;
}