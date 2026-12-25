//! 0x001C2238 sub_main_001C2238
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_001C2238(uint *param_1,undefined4 param_2,uint param_3)
{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
LAB_001c2268:
  do {
    puVar4 = param_1;
    uVar3 = puVar4[9];
    if ((uVar3 & 8) != 0) goto LAB_001c2260;
    bVar6 = (uVar3 & 0x20) == 0;
    if (!bVar6) {
      param_3 = puVar4[0xc];
    }
    if ((bVar6 || param_3 == 0) && (uVar3 & 4) == 0) break;
    if (!((puVar4[1] == 0) && ((*(byte *)((int)puVar4 + 0x26) & 4) != 0))) {
      *puVar4 = 0;
    } else {
      *puVar4 = 1;
    }
    *(undefined1 *)((int)puVar4 + 0x25) = 0;
    param_1 = (uint *)puVar4[0xc];
  } while ((uint *)puVar4[0xc] != (uint *)0x0);
  do {
    uVar3 = puVar4[8];
    if (uVar3 < 0x1f) {
      cVar2 = '\x01';
    }
    else if (uVar3 < 0x80) {
      cVar2 = '\x02';
    }
    else if (uVar3 >= 0x4000) {
      cVar2 = '\x04';
    } else {
      cVar2 = '\x03';
    }
    uVar3 = *puVar4;
    if (!(((puVar4[9] & 2) == 0) && (0x7f < uVar3))) {
      cVar2 = cVar2 + '\x01';
    } else {
      if (uVar3 < 0x100) {
        cVar2 = cVar2 + '\x02';
      }
      else if (uVar3 < 0x10000) {
        cVar2 = cVar2 + '\x03';
      }
      else if (uVar3 >= 0x1000000) {
        cVar2 = cVar2 + '\x05';
      } else {
        cVar2 = cVar2 + '\x04';
      }
    }
    *(char *)((int)puVar4 + 0x25) = cVar2;
    puVar1 = puVar4;
    while( true ) {
      puVar4 = (uint *)puVar1[10];
      *(byte *)((int)puVar1 + 0x26) = *(byte *)((int)puVar1 + 0x26) & 0xf7;
      if (!(puVar4 == (uint *)0x0)) {
        param_3 = (uint)*(byte *)((int)puVar1 + 0x25) + *puVar1 + *puVar4;
        *puVar4 = param_3;
      } else {
        param_3 = (uint)*(byte *)((int)puVar1 + 0x25);
        iVar5 = iVar5 + *puVar1 + param_3;
      }
      puVar4 = (uint *)puVar1[0xb];
      if (!(puVar4 == (uint *)0x0)) {
        bVar6 = false;
      } else {
        puVar4 = (uint *)puVar1[10];
        bVar6 = true;
        if (puVar4 == (uint *)0x0) {
          return iVar5;
        }
      }
      param_1 = puVar4;
      if (!bVar6) goto LAB_001c2268;
      if ((puVar4[9] & 8) == 0) break;
LAB_001c2260:
      *(undefined1 *)((int)puVar4 + 0x25) = 0;
      puVar1 = puVar4;
    }
  } while( true );
}

