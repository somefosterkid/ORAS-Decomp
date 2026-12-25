//@flags: O2
//! 0x002FF288 sub_main_002FF288
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern "C" void sub_main_002FF288(uint *param_1,uint *param_2)
{
  char cVar1;
  u16 sVar2;
  u16 sVar3;
  ushort uVar4;
  char *pcVar5;
  uint *puVar6;
  char *pcVar7;
  u16 uVar8;
  uint uVar9;
  bool bVar10;
  short sVar2_s;
  short sVar3_s;
  
  if ((((uint)param_1 | (uint)param_2) & 3) == 0) {
    do {
      uVar8 = *param_2;
      cVar1 = UnsignedSaturate('\x01' - (char)uVar8,0x10);
      sVar2_s = UnsignedSaturate('\x01' - (char)(uVar8 >> 8),0x10);
      sVar3_s = UnsignedSaturate('\x01' - (char)(uVar8 >> 0x10),0x10);
      uVar4 = UnsignedSaturate('\x01' - (char)(uVar8 >> 0x18),0x10);
      bVar10 = (uVar4 & 0xff) == 0;
      puVar6 = param_1;
      if (((bVar10 && sVar3 == 0) && sVar2 == 0) && cVar1 == '\0') {
        puVar6 = param_1 + 1;
        *param_1 = uVar8;
      }
      param_2 = param_2 + 1;
      param_1 = puVar6;
    } while (((bVar10 && sVar3 == 0) && sVar2 == 0) && cVar1 == '\0');
    do {
      uVar9 = uVar8;
      bVar10 = (uVar8 & 0xff) != 0;
      if (bVar10) {
        uVar9 = uVar8 >> 8;
      }
      *(char *)puVar6 = (char)uVar8;
      puVar6 = (uint *)((int)puVar6 + 1);
      uVar8 = uVar9;
    } while (bVar10);
    return;
  }
  do {
    pcVar5 = (char *)((int)param_2 + 1);
    uVar8 = *param_2;
    pcVar7 = (char *)((int)param_1 + 1);
    *(char *)param_1 = (char)uVar8;
    if ((char)uVar8 == '\0') {
      return;
    }
    param_2 = (uint *)((int)param_2 + 2);
    cVar1 = *pcVar5;
    param_1 = (uint *)((int)param_1 + 2);
    *pcVar7 = cVar1;
  } while (cVar1 != '\0');
  return;
}

