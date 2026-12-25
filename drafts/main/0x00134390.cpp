//! 0x00134390 sub_main_00134390
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern int data_0061E450;
extern "C" bool sub_main_00134390(undefined1 param_1,undefined1 *param_2,undefined4 *param_3,undefined4 *param_4, undefined4 *param_5)
{
  int iVar1;
  int iVar2;
  
  iVar2 = ((int)armintr_tls());
  *(undefined4 *)(iVar2 + 0x80) = 0x50040;
  *(undefined1 *)(iVar2 + 0x84) = param_1;
  armintr_svc50();
  iVar1 = data_0061E450;
  if (-1 < data_0061E450) {
    *param_2 = *(undefined1 *)(iVar2 + 0x88);
    *param_3 = *(undefined4 *)(iVar2 + 0x8c);
    *param_4 = *(undefined4 *)(iVar2 + 0x90);
    *param_5 = *(undefined4 *)(iVar2 + 0x94);
    iVar1 = *(int *)(iVar2 + 0x84);
  }
  return iVar1;
}

