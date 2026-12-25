//@flags: O2
//! 0x001A4254 sub_main_001A4254
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static void sub_main_001A4254_body(int param_1, int param_2, int param_3, int param_4, s32 k0) {
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 *puVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  
  iVar17 = k0;
  if (0 < param_4) {
    do {
      puVar26 = (undefined4 *)(param_1 + iVar17 * 0x10);
      uVar3 = *puVar26;
      uVar4 = puVar26[0x1e];
      uVar22 = puVar26[1];
      uVar23 = puVar26[0x1d];
      uVar9 = puVar26[2];
      uVar32 = puVar26[0x1c];
      uVar10 = puVar26[3];
      uVar11 = puVar26[0x1b];
      uVar12 = puVar26[4];
      uVar13 = puVar26[0x1a];
      uVar29 = puVar26[5];
      uVar34 = puVar26[6];
      uVar14 = puVar26[0x19];
      uVar24 = puVar26[0x18];
      uVar25 = puVar26[7];
      uVar15 = puVar26[0x17];
      uVar18 = puVar26[8];
      uVar19 = puVar26[0x16];
      uVar33 = puVar26[0x15];
      uVar27 = puVar26[9];
      uVar5 = puVar26[10];
      uVar6 = puVar26[0x14];
      uVar7 = puVar26[0xb];
      uVar8 = puVar26[0x13];
      uVar30 = puVar26[0xc];
      uVar31 = puVar26[0x12];
      uVar20 = puVar26[0xd];
      uVar21 = puVar26[0x11];
      uVar2 = puVar26[0x10];
      uVar28 = puVar26[0xe];
      uVar16 = puVar26[0xf];
      iVar1 = iVar17 * 2;
      *(short *)(param_2 + iVar17 * 2) =
           (short)((short)uVar2 * 0x1c09 +
                   (short)uVar21 * 0x13f5 +
                   (short)uVar31 * 0x9c6 +
                   (short)uVar8 * 0xd3 +
                   (short)uVar6 * -0x481 +
                   (short)uVar33 * -0x5a0 +
                   (short)uVar19 * -0x3ac +
                   (short)uVar15 * -0xa6 +
                   (short)uVar24 * 0x1a3 +
                   (short)uVar14 * 0x256 +
                   (short)uVar13 * 0x1a7 +
                   (short)uVar11 * 0x69 +
                   (short)uVar32 * -0x8e + (short)uVar23 * -0xdb + (short)uVar4 * -0x9b +
                   (short)uVar16 * 0x1f1b +
                   (short)uVar28 * 0x1c09 +
                   (short)uVar20 * 0x13f5 +
                   (short)uVar30 * 0x9c6 +
                   (short)uVar7 * 0xd3 +
                   (short)uVar5 * -0x481 +
                   (short)uVar27 * -0x5a0 +
                   (short)uVar18 * -0x3ac +
                   (short)uVar25 * -0xa6 +
                   (short)uVar34 * 0x1a3 +
                   (short)uVar29 * 0x256 +
                   (short)uVar12 * 0x1a7 +
                   (short)uVar10 * 0x69 +
                   (short)uVar9 * -0x8e + (short)uVar22 * -0xdb + (short)uVar3 * -0x9b >> 0xf);
      iVar17 = iVar17 + 1;
      *(short *)(param_3 + iVar1) =
           (short)((short)((uint)uVar16 >> 0x10) * 0x1f1b +
                   (short)((uint)uVar28 >> 0x10) * 0x1c09 +
                   (short)((uint)uVar20 >> 0x10) * 0x13f5 +
                   (short)((uint)uVar30 >> 0x10) * 0x9c6 +
                   (short)((uint)uVar7 >> 0x10) * 0xd3 +
                   (short)((uint)uVar5 >> 0x10) * -0x481 +
                   (short)((uint)uVar27 >> 0x10) * -0x5a0 +
                   (short)((uint)uVar18 >> 0x10) * -0x3ac +
                   (short)((uint)uVar25 >> 0x10) * -0xa6 +
                   (short)((uint)uVar34 >> 0x10) * 0x1a3 +
                   (short)((uint)uVar29 >> 0x10) * 0x256 +
                   (short)((uint)uVar12 >> 0x10) * 0x1a7 +
                   (short)((uint)uVar10 >> 0x10) * 0x69 +
                   (short)((uint)uVar9 >> 0x10) * -0x8e +
                   (short)((uint)uVar22 >> 0x10) * -0xdb + (short)((uint)uVar3 >> 0x10) * -0x9b +
                   (short)((uint)uVar2 >> 0x10) * 0x1c09 +
                   (short)((uint)uVar21 >> 0x10) * 0x13f5 +
                   (short)((uint)uVar31 >> 0x10) * 0x9c6 +
                   (short)((uint)uVar8 >> 0x10) * 0xd3 +
                   (short)((uint)uVar6 >> 0x10) * -0x481 +
                   (short)((uint)uVar33 >> 0x10) * -0x5a0 +
                   (short)((uint)uVar19 >> 0x10) * -0x3ac +
                   (short)((uint)uVar15 >> 0x10) * -0xa6 +
                   (short)((uint)uVar24 >> 0x10) * 0x1a3 +
                   (short)((uint)uVar14 >> 0x10) * 0x256 +
                   (short)((uint)uVar13 >> 0x10) * 0x1a7 +
                   (short)((uint)uVar11 >> 0x10) * 0x69 +
                   (short)((uint)uVar32 >> 0x10) * -0x8e +
                   (short)((uint)uVar23 >> 0x10) * -0xdb + (short)((uint)uVar4 >> 0x10) * -0x9b >>
                  0xf);
    } while (iVar17 < param_4);
  }
  return;
}

extern "C" void sub_main_001A4254(int param_1,int param_2,int param_3,int param_4) {
    sub_main_001A4254_body(param_1, param_2, param_3, param_4, 0);
}

