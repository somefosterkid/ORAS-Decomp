//! 0x004FFFFE sub_main_004FFFFE
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _Z12sub_00184910j(...);
extern "C" void sub_main_0028D1F8(int, int, int);
extern "C" void sub_main_004F2DCC(void);
extern "C" uint *sub_main_005006B0(void);
extern int data_000000B9;
extern "C" uint * sub_main_004FFFFE(int *param_1)
{
  int sk_000001e8;
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint xo_r0;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int ua_r7;
  int ua_r9;
  char in_OV;
  undefined4 in_cr2;
  undefined4 in_cr8;
  uint ist_00000000;
  
  iVar4 = *param_1;
  iVar5 = param_1[1];
  iVar6 = param_1[2];
  *(short *)(param_1[3] + 8) = (short)iVar6;
  *(char *)(iVar4 + 0x1d) = (char)iVar6;
  *(int *)(iVar5 * 0x200000 + 100) = iVar6;
  if (ua_r7 == 0 || ua_r7 < 0 != (bool)in_OV) goto LAB_004ffec8;
  if (iVar5 * 0x200000 != -0xc) {
    puVar7 = (uint *)(ua_r7 << 1);
    iVar4 = *(int *)(ua_r7 * 8);
    *(char *)((int)&sk_000001e8 * 2 + 0x1f) = (char)iVar4;
    puVar8 = (uint *)((int)&sk_000001e8 * 2);
    puVar2 = puVar8;
    while (puVar2 == (uint *)0x0) {
      ist_00000000 = *puVar8;
LAB_004ffec8:
      puVar7 = (uint *)(uint)*(ushort *)(ua_r7 * 2 + ist_00000000);
      uVar3 = (uint)*(byte *)(ist_00000000 + 0x1c);
      *puVar7 = uVar3;
      puVar8 = *(uint **)(uVar3 + 4);
      iVar4 = uVar3 + 8;
      puVar2 = puVar7;
    }
    sub_main_0028D1F8(iVar4,ua_r7 << 1,ist_00000000);
    if (1 < *(uint *)(ua_r9 + 0xa4)) {
      if (*(uint *)(ua_r9 + 0xa4) == 0xffffffff) {
        sub_main_004F2DCC();
      }
      _Z12sub_00184910j(*(undefined4 *)(ua_r9 + 0xa4));
      puVar7[2] = xo_r0;
      uVar3 = 0;
      if (*(int *)(ua_r9 + 0xa4) != 0) {
        do {
          if ((undefined1 *)(puVar7[2] + uVar3) != (undefined1 *)0x0) {
            *(undefined1 *)(puVar7[2] + uVar3) = *(undefined1 *)((int)puVar7 + 0xd);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(ua_r9 + 0xa4));
      }
    }
    return puVar7;
  }
  uVar1 = coprocessor_movefromRt(0,0,2,in_cr8,in_cr2);
  data_000000B9 = (undefined1)uVar1;
  puVar2 = sub_main_005006B0();
  return puVar2;
}

