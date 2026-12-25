//! 0x0016FDC0 sub_main_0016FDC0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }

extern u8 data_0016FE84[];
extern "C" int sub_main_0016FDC0(uint *param_1,uint *param_2,int param_3)
{
  ushort uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  bool bVar9;
  char cVar1;
  u16 sVar2;
  u16 sVar3;
  short sVar2_s;
  short sVar3_s;
  ushort uVar7;
  uint *puVar9;
  uint *puVar11;
  bool bVar13;
  
  puVar7 = (uint *)((int)param_1 + param_3 + -1);
  puVar9 = param_2;
  {
    char cVar1;
    u16 sVar2;
    u16 sVar3;
    if ((((uint)param_1 | (uint)param_2) & 3) == 0) {
      while( true ) {
        uVar6 = *puVar5;
      bVar13 = param_1 + 1 == puVar11;
        if (param_1 + 1 <= puVar7) {
          cVar1 = __usat('\x01' - (char)uVar6,0x10);
          sVar2 = __usat('\x01' - (char)(uVar6 >> 8),0x10);
          sVar3 = __usat('\x01' - (char)(uVar6 >> 0x10),0x10);
          uVar4 = __usat('\x01' - (char)(uVar6 >> 0x18),0x10);
        bVar9 = (((uVar4 & 0xff) == 0 && sVar3_s == 0) && sVar2_s == 0) && cVar1 == '\0';
        }
        if (!bVar9) break;
        puVar5 = puVar5 + 1;
        *param_1 = uVar6;
        param_1 = param_1 + 1;
      }
      do {
        uVar8 = *puVar5;
        cVar1 = __usat('\x01' - (char)uVar8,0x10);
        sVar2 = __usat('\x01' - (char)(uVar8 >> 8),0x10);
        sVar3 = __usat('\x01' - (char)(uVar8 >> 0x10),0x10);
        uVar4 = __usat('\x01' - (char)(uVar8 >> 0x18),0x10);
      bVar13 = (uVar7 & 0xff) == 0;
        if (((bVar9 && sVar3 == 0) && sVar2 == 0) && cVar1 == '\0') {
          puVar5 = puVar5 + 1;
        }
      } while (((bVar9 && sVar3 == 0) && sVar2 == 0) && cVar1 == '\0');
      for (; (char)*puVar5 != '\0'; puVar5 = (uint *)((int)puVar5 + 1)) {
      }
      do {
        if (param_1 == puVar7) {
          *(char *)param_1 = '\0';
        }
        if (puVar7 <= param_1) break;
        uVar8 = uVar6;
        bVar9 = (uVar6 & 0xff) != 0;
        if (bVar9) {
          uVar8 = uVar6 >> 8;
        }
        *(char *)param_1 = (char)uVar6;
        param_1 = (uint *)((int)param_1 + 1);
        uVar6 = uVar8;
      } while (bVar9);
    }
    else {
      for (; (param_1 < puVar7 && ((char)*puVar5 != '\0')); puVar5 = (uint *)((int)puVar5 + 1)) {
        *(char *)param_1 = (char)*puVar5;
        param_1 = (uint *)((int)param_1 + 1);
      }
      if (param_1 <= puVar7) {
        *(char *)param_1 = '\0';
      }
      for (; (char)*puVar5 != '\0'; puVar5 = (uint *)((int)puVar5 + 1)) {
      }
    }
  }
  return (int)puVar5 - (int)param_2;
}

