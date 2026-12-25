//! 0x0050C1F0 sub_main_0050C1F0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_00616DA4[];
extern u32 data_0061E3DC[];
extern "C" void sub_main_0050C1F0(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)
{
  uint *puVar1;
  
  puVar1 = (uint *)*data_0061E3DC;
  if (puVar1[param_1 * 6 + 0x117] != param_2) {
    puVar1[param_1 * 6 + 0x117] = param_2;
    *puVar1 = *puVar1 | 0x40;
  }
  if (puVar1[param_1 * 6 + 0x118] != param_3) {
    puVar1[param_1 * 6 + 0x118] = param_3;
    *puVar1 = *puVar1 | 0x40;
  }
  if ((byte)puVar1[param_1 * 6 + 0x11b] != param_4) {
    *(char *)(puVar1 + param_1 * 6 + 0x11b) = (char)param_4;
    *puVar1 = *puVar1 | 0x40;
  }
  if (puVar1[param_1 * 6 + 0x119] != param_5) {
    puVar1[param_1 * 6 + 0x119] = param_5;
    *puVar1 = *puVar1 | 0x40;
  }
  if (puVar1[param_1 * 6 + 0x116] != param_6) {
    puVar1[param_1 * 6 + 0x116] = param_6;
    *puVar1 = *puVar1 | 0x40;
  }
  if (puVar1[param_1 * 6 + 0x11a] != puVar1[0x177]) {
    puVar1[param_1 * 6 + 0x11a] = puVar1[0x177];
    *puVar1 = *puVar1 | 0x40;
  }
  *(undefined4 *)(*((u32 *)data_00616DA4) + param_1 * 4 + 0x810) = *(undefined4 *)(*((u32 *)data_00616DA4) + 0x808);
  return;
}

