//! 0x00176688 sub_main_00176688
#include "types.h"
#include "DllTownmap/TownmapState.h"
#include "Unk_main_vtable_005DF63C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_00176688(TownmapState *param_1,Unk_main_vtable_005DF63C *param_2)
{
  byte *pbVar1;
  
  if ((uint)param_2 >> 0x18 == 1) {
    pbVar1 = param_1->m_pad00 + *(int *)(param_1->m_pad00 + 4);
    if (((uint)param_2 & 0xffffff) < *(uint *)pbVar1) {
      return (int)(pbVar1 + *(int *)(pbVar1 + (((uint)param_2 & 0xffffff) * 2 + 2) * 4));
    }
  }
  return 0;
}

