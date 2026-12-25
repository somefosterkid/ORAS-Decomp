//! 0x0016FEC4 sub_main_0016FEC4
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_003E0346;
extern int data_0061E408;
extern "C" int sub_main_0016FEC4(undefined4 param_1,undefined1 *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  { int sb0 = iVar2 + 0x80; *(int * *)(iVar2 + 0x80) = &data_003E0346;
  *(undefined4 *)(sb0 + 0x4) = param_1;
  *(undefined4 *)(sb0 + 0x8) = 0x20;
  armintr_svc50();
  iVar1 = data_0061E408;
  if (-1 < data_0061E408) {
    *param_2 = *(undefined1 *)(sb0 + 0x8);
    iVar1 = *(int *)(sb0 + 0x4);
  } }
  return iVar1;
}

