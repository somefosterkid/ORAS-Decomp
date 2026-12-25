//! 0x0050005E sub_main_0050005E
#include "types.h"
#include "Unk_main_vtable_005D80B8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" void sub_main_0028D1F8(int, uint *, int);
extern "C" void sub_main_004F2DCC(void);
extern "C" undefined4 * sub_main_00535F54(...);
extern "C" undefined8 sub_main_0050005E(Unk_main_vtable_005D80B8 *param_1)
{
  int sk_000001e0;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint xo_r0;
  uint uVar4;
  uint *puVar5;
  byte *pbVar6;
  uint *puVar7;
  int ua_r9;
  uint *puStack00000110;
  
  uVar4 = param_1->m_4;
  pbVar6 = param_1->m_8;
  *(short *)(pbVar6 + 2) = (short)uVar4;
  puStack00000110 = (uint *)((int)pbVar6 * 8);
  iVar2 = *(int *)((int)pbVar6 * 0x20);
  *(char *)((int)&sk_000001e0 * 2 + 0x1f) = (char)iVar2;
  puVar7 = (uint *)((int)&sk_000001e0 * 2);
  puVar5 = puStack00000110;
  puVar1 = puVar7;
  while (puVar1 == (uint *)0x0) {
    uVar4 = *puVar7;
    puVar5 = (uint *)(uint)*(ushort *)((int)puStack00000110 + uVar4);
    uVar3 = (uint)*(byte *)(uVar4 + 0x1c);
    *puVar5 = uVar3;
    puVar7 = *(uint **)(uVar3 + 4);
    iVar2 = uVar3 + 8;
    puVar1 = puVar5;
  }
  sub_main_0028D1F8(iVar2,puStack00000110,uVar4);
  if (1 < *(uint *)(ua_r9 + 0xa4)) {
    if (*(uint *)(ua_r9 + 0xa4) == 0xffffffff) {
      sub_main_004F2DCC();
    }
    _Z12sub_00184910j(*(undefined4 *)(ua_r9 + 0xa4));
    puVar5[2] = xo_r0;
    uVar4 = 0;
    if (*(int *)(ua_r9 + 0xa4) != 0) {
      do {
        if ((undefined1 *)(puVar5[2] + uVar4) != (undefined1 *)0x0) {
          *(undefined1 *)(puVar5[2] + uVar4) = *(undefined1 *)((int)puVar5 + 0xd);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(ua_r9 + 0xa4));
    }
  }
  return ((ulonglong)(sub_main_00535F54) << 32 | (ulonglong)(u32)(puVar5));
}

