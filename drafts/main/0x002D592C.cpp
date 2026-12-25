//! 0x002D592C sub_main_002D592C
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }

extern "C" void sub_main_002D592C(int param_1,int param_2,int param_3)
{
  short uVar1;
  short uVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar5_c;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  uStack_44 = 0;
  iVar14 = *(int *)(param_1 + 0x14) + (param_3 * *(int *)(param_1 + 0x38) + param_2) * 4;
  do {
    uStack_40 = 0;
    do {
      uStack_48 = 0;
      do {
        if ((int)(uint)*(ushort *)(param_1 + 0x1a) <= param_3 + uStack_44 * 8 + uStack_48) break;
        iVar8 = 0;
        iVar16 = (uStack_48 + (uStack_40 + uStack_44 * 2) * 8) * 8;
        iVar9 = (uStack_48 + uStack_44 * 8) * *(int *)(param_1 + 0x38) + uStack_40 * 8;
        do {
          if ((int)(uint)*(ushort *)(param_1 + 0x18) <= param_2 + uStack_40 * 8 + iVar8) break;
          iVar12 = iVar8 >> 1;
          iVar8 = iVar8 + 1;
          iVar12 = param_1 + iVar12 + uStack_40 * 4 + (uStack_48 >> 1) * 8 + uStack_44 * 0x20;
          bVar3 = *(byte *)(iVar12 + 0x380);
          bVar4 = *(byte *)(iVar12 + 0x3c0);
          uVar10 = (uint)*(byte *)(param_1 + iVar16 + 0x400);
          *(undefined1 *)(iVar14 + iVar9 * 4) = 0xff;
          uVar1 = (ushort)bVar3;
          uVar2 = (ushort)bVar4;
          iVar11 = uVar10 + (uVar1 * 0x7169 + -0x389480 >> 0xe);
          iVar15 = uVar10 + (uVar1 * -0x2c0d + uVar2 * -0x5b69 + 0x43fb00 >> 0xf);
          iVar13 = iVar14 + iVar9 * 4;
          iVar12 = uVar10 + (uVar2 * 0x59bb + -0x2cbd80 >> 0xe);
          uVar5 = __usat(iVar11, 8);
          uVar5_c = uVar5;
          UnsignedDoesSaturate(iVar11,8);
          uVar6 = __usat(iVar15, 8);
          UnsignedDoesSaturate(iVar15,8);
          uVar7 = __usat(iVar12, 8);
          UnsignedDoesSaturate(iVar12,8);
          *(char *)(iVar13 + 1) = (char)uVar5_c;
          *(char *)(iVar13 + 2) = (char)uVar6;
          iVar16 = iVar16 + 1;
          iVar9 = iVar9 + 1;
          *(char *)(iVar13 + 3) = (char)uVar7;
        } while (iVar8 < 8);
        uStack_48 = uStack_48 + 1;
      } while (uStack_48 < 8);
      uStack_40 = uStack_40 + 1;
    } while (uStack_40 < 2);
    uStack_44 = uStack_44 + 1;
    if (1 < uStack_44) {
      return;
    }
  } while( true );
}

