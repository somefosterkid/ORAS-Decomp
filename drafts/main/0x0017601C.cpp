//! 0x0017601C sub_main_0017601C
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00588AF4[];
extern "C" ulonglong sub_main_0017601C(Unk_main_vtable_005D66D0 *param_1)
{
  int iVar1;
  char *pcVar2;
  
  iVar1 = (int)param_1 * 0xb;
  pcVar2 = (char *)(((int)0xE3520000) + (int)param_1 * 0x16);
  if (((param_1 == (Unk_main_vtable_005D66D0 *)0x0) || ((Unk_main_vtable_005D66D0 *)0x41 < param_1))
     || (*pcVar2 != '\0')) {
    iVar1 = 0;
  }
  if (((ulonglong)(iVar1) << 32 | (ulonglong)(u32)((uint)*(ushort *)(pcVar2 + 0x10))) & 0xffffffff000000ff) return 1; return 0;
}

