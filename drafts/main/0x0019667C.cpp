//! 0x0019667C sub_main_0019667C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SignedDoesSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi || x < -hi - 1; }
static inline int SignedSaturate(int x, int n) { int hi = (int)((1u << (n - 1)) - 1); return x > hi ? hi : x < -hi - 1 ? -hi - 1 : x; }
static inline bool UnsignedDoesSaturate(int x, int n) { return x < 0 || x > (int)((1u << n) - 1); }
static inline int UnsignedSaturate(int x, int n) { int hi = (int)((1u << n) - 1); return x < 0 ? 0 : x > hi ? hi : x; }
extern "C" void sub_main_0019667C(u8 *param_1,uint *param_2,int param_3)
{
  short sVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  ushort uVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  short sVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  ushort uVar27;
  ushort uVar28;
  ushort uVar29;
  ushort uVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  undefined4 uVar36;
  short sVar37;
  uint *puVar38;
  uint *puVar39;
  uint *puVar40;
  int iVar41;
  uint uVar42;
  short sVar43;
  undefined4 *puVar44;
  int iVar46;
  uint uVar47;
  int iVar49;
  uint uVar50;
  int iVar52;
  uint uVar53;
  undefined4 uVar54;
  uint uVar55;
  short sVar56;
  uint uVar57;
  uint uVar58;
  int iVar59;
  uint uVar60;
  undefined4 uVar61;
  int iVar62;
  int *piVar63;
  uint *puVar64;
  uint uVar65;
  int in_pc;
  bool bVar66;
  undefined4 *puVar67;
  undefined4 *puVar68;
  undefined4 *puVar69;
  
  puVar44 = (undefined4 *)(param_1 + 0x80 + param_3 * 0x80);
  *(uint *)(param_1 + 0x280) =
       (*(uint *)(param_1 + 0x228) & 0xffff) + (*(uint *)(param_1 + 0x210) & 0xffff0000);
  *(uint *)(param_1 + 0x284) =
       (*(uint *)(param_1 + 0x204) & 0xffff) + (*(uint *)(param_1 + 0x244) & 0xffff0000);
  *(uint *)(param_1 + 0x288) =
       (*(uint *)(param_1 + 0x200) & 0xffff) + *(uint *)(param_1 + 0x214) * 0x10000;
  *(uint *)(param_1 + 0x28c) =
       ((int)*(uint *)(param_1 + 0x204) >> 0x10 & 0xffffU) +
       (*(uint *)(param_1 + 0x228) & 0xffff0000);
  {
    uint uVar48;
    int iVar45;
    int iVar51;
    uVar48 = *(uint *)(param_1 + 0x20c) >> 0x10;
    *(uint *)(param_1 + 0x290) =
         (*(uint *)(param_1 + 0x22c) & 0xffff) + (*(uint *)(param_1 + 0x214) & 0xffff0000);
    *(uint *)(param_1 + 0x294) =
         (*(uint *)(param_1 + 0x208) & 0xffff) + *(uint *)(param_1 + 0x248) * 0x10000;
    *(uint *)(param_1 + 0x298) =
         ((int)*(uint *)(param_1 + 0x200) >> 0x10 & 0xffffU) +
         (*(uint *)(param_1 + 0x224) & 0xffff0000);
    *(uint *)(param_1 + 0x29c) =
         (*(uint *)(param_1 + 0x210) & 0xffff) + *(uint *)(param_1 + 0x244) * 0x10000;
    *(uint *)(param_1 + 0x2a0) =
         (*(uint *)(param_1 + 0x240) >> 0x10) + *(uint *)(param_1 + 0x224) * 0x10000;
    *(uint *)(param_1 + 0x2a4) = uVar48 + *(uint *)(param_1 + 0x260) * 0x10000;
    *(uint *)(param_1 + 0x2a8) =
         ((int)*(uint *)(param_1 + 0x208) >> 0x10 & 0xffffU) +
         (*(uint *)(param_1 + 0x22c) & 0xffff0000);
    *(uint *)(param_1 + 0x2ac) =
         (*(uint *)(param_1 + 0x218) & 0xffff) + (*(uint *)(param_1 + 0x248) & 0xffff0000);
    *(uint *)(param_1 + 0x2b0) =
         (*(uint *)(param_1 + 0x24c) & 0xffff) + *(int *)(param_1 + 0x230) * 0x10000;
    *(uint *)(param_1 + 0x2b4) =
         ((int)*(uint *)(param_1 + 0x218) >> 0x10 & 0xffffU) +
         (*(uint *)(param_1 + 0x260) & 0xffff0000);
    *(uint *)(param_1 + 0x2b8) =
         ((int)(uVar48 | *(uint *)(param_1 + 0x20c) << 0x10) >> 0x10 & 0xffffU) +
         *(uint *)(param_1 + 0x240) * 0x10000;
    *(uint *)(param_1 + 700) =
         ((int)*(uint *)(param_1 + 0x220) >> 0x10 & 0xffffU) +
         (*(uint *)(param_1 + 0x25c) & 0xffff0000);
    *(uint *)(param_1 + 0x2c0) =
         (*(uint *)(param_1 + 0x25c) & 0xffff) + (*(uint *)(param_1 + 0x23c) & 0xffff0000);
    *(uint *)(param_1 + 0x2c4) =
         (*(uint *)(param_1 + 0x220) & 0xffff) + (*(uint *)(param_1 + 0x270) & 0xffff0000);
    *(uint *)(param_1 + 0x2c8) =
         (*(uint *)(param_1 + 0x21c) & 0xffff) + (*(uint *)(param_1 + 0x24c) & 0xffff0000);
    *(uint *)(param_1 + 0x2cc) =
         (*(int *)(param_1 + 0x230) >> 0x10 & 0xffffU) + *(uint *)(param_1 + 0x264) * 0x10000;
    *(uint *)(param_1 + 0x2d0) =
         (*(uint *)(param_1 + 0x264) >> 0x10) + *(int *)(param_1 + 0x250) * 0x10000;
    *(uint *)(param_1 + 0x2d4) =
         (*(uint *)(param_1 + 0x234) & 0xffff) + *(uint *)(param_1 + 0x274) * 0x10000;
    *(uint *)(param_1 + 0x2d8) =
         ((int)*(uint *)(param_1 + 0x21c) >> 0x10 & 0xffffU) + (*(uint *)(param_1 + 600) & 0xffff0000)
    ;
    *(uint *)(param_1 + 0x2dc) =
         (*(uint *)(param_1 + 0x23c) & 0xffff) + *(uint *)(param_1 + 0x270) * 0x10000;
    *(uint *)(param_1 + 0x2e0) =
         (*(uint *)(param_1 + 0x26c) >> 0x10) + *(uint *)(param_1 + 600) * 0x10000;
    *(uint *)(param_1 + 0x2e4) =
         ((int)*(uint *)(param_1 + 0x238) >> 0x10 & 0xffffU) + *(uint *)(param_1 + 0x27c) * 0x10000;
    *(uint *)(param_1 + 0x2e8) =
         ((int)*(uint *)(param_1 + 0x234) >> 0x10 & 0xffffU) + *(uint *)(param_1 + 0x268) * 0x10000;
    *(uint *)(param_1 + 0x2ec) =
         (*(int *)(param_1 + 0x250) >> 0x10 & 0xffffU) + (*(uint *)(param_1 + 0x274) & 0xffff0000);
    *(uint *)(param_1 + 0x2f0) =
         (*(uint *)(param_1 + 0x278) & 0xffff) + (*(uint *)(param_1 + 0x268) & 0xffff0000);
    *(uint *)(param_1 + 0x2f4) =
         (*(uint *)(param_1 + 0x254) & 0xffff) + (*(uint *)(param_1 + 0x27c) & 0xffff0000);
    *(uint *)(param_1 + 0x2f8) =
         (*(uint *)(param_1 + 0x238) & 0xffff) + *(uint *)(param_1 + 0x26c) * 0x10000;
    *(uint *)(param_1 + 0x2fc) =
         ((int)*(uint *)(param_1 + 0x254) >> 0x10 & 0xffffU) +
         (*(uint *)(param_1 + 0x278) & 0xffff0000);
    uVar61 = ((undefined4)0x1D9FD63);
    uVar36 = ((undefined4)0x115016A);
    piVar63 = (int *)(param_1 + 0x280);
    puVar38 = (uint *)(param_1 + 0x300);
    do {
      while( true ) {
        puVar39 = puVar38;
        iVar41 = *piVar63;
        iVar45 = piVar63[1];
        uVar48 = piVar63[2];
        iVar51 = piVar63[3];
        piVar63 = piVar63 + 4;
        uVar54 = *puVar44;
        puVar67 = puVar44 + 1;
        puVar68 = puVar44 + 2;
        puVar69 = puVar44 + 3;
        puVar44 = puVar44 + 4;
        sVar2 = (short)((uint)uVar36 >> 0x10);
        sVar1 = (short)uVar36;
        sVar33 = (short)*puVar68;
        sVar32 = (short)uVar48;
        if (((iVar41 == 0 && iVar45 == 0) && iVar51 == 0) && uVar48 >> 0x10 == 0) break;
        sVar31 = (short)uVar54;
        sVar43 = (short)((uint)iVar41 >> 0x10);
        sVar56 = (short)((uint)uVar54 >> 0x10);
        iVar62 = in_pc + (int)(short)iVar41 * (int)sVar31 + (int)sVar43 * (int)sVar56;
        sVar37 = (short)iVar41 * sVar31 - sVar43 * sVar56;
        sVar31 = (short)((uint)*puVar69 >> 0x10);
        sVar56 = (short)*puVar69;
        sVar34 = (short)((uint)iVar51 >> 0x10);
        iVar59 = in_pc + (int)(short)iVar51 * (int)sVar56 + (int)sVar34 * (int)sVar31;
        sVar43 = (short)((uint)*puVar68 >> 0x10);
        sVar35 = (short)(uVar48 >> 0x10);
        iVar52 = (int)sVar32 * (int)sVar33 - (int)sVar35 * (int)sVar43;
        iVar49 = in_pc + (int)sVar32 * (int)sVar33 + (int)sVar35 * (int)sVar43;
        sVar32 = (short)((uint)*puVar67 >> 0x10);
        sVar33 = (short)*puVar67;
        sVar43 = (short)((uint)iVar45 >> 0x10);
        sVar35 = (short)iVar45 * sVar33 - sVar43 * sVar32;
        iVar46 = in_pc + (int)(short)iVar45 * (int)sVar33 + (int)sVar43 * (int)sVar32;
        iVar45 = ((int)(short)((short)iVar51 * sVar56 - sVar34 * sVar31) * (int)sVar1 >> 8) - iVar59;
        uVar47 = iVar46 + iVar62;
        iVar41 = (int)(short)(sVar37 + sVar35) * (int)(short)((uint)uVar61 >> 0x10) >> 8;
        iVar51 = (((int)sVar37 * (int)(short)uVar61 >> 8) - uVar47) + iVar41;
        uVar48 = ((int)(short)((short)iVar46 - (short)iVar62) * (int)sVar1 >> 8) - iVar51;
        iVar46 = (iVar49 + iVar59 & 0xffffU) + (iVar52 + iVar45) * 0x10000;
        iVar51 = (uVar47 & 0xffff) + iVar51 * 0x10000;
        sVar56 = (short)iVar46;
        sVar34 = (short)iVar51;
        sVar31 = (short)((uint)iVar46 >> 0x10);
        sVar43 = (short)((uint)iVar51 >> 0x10);
        iVar45 = ((uVar48 + ((int)sVar35 * (int)sVar2 >> 8)) - iVar41 & 0xffff) +
                 (iVar52 - iVar45) * 0x10000;
        iVar41 = (uVar48 & 0xffff) + (iVar49 - iVar59) * 0x10000;
        sVar37 = (short)iVar41;
        sVar35 = (short)iVar45;
        sVar32 = (short)((uint)iVar41 >> 0x10);
        sVar33 = (short)((uint)iVar45 >> 0x10);
        *puVar39 = ((int)sVar31 + (int)sVar43) * 0x10000 | (int)sVar56 + (int)sVar34 & 0xffffU;
        puVar39[1] = ((int)sVar32 - (int)sVar35) * 0x10000 | (int)sVar37 + (int)sVar33 & 0xffffU;
        puVar39[2] = ((int)sVar33 - (int)sVar37) * 0x10000 | (int)sVar35 + (int)sVar32 & 0xffffU;
        puVar39[3] = (int)sVar31 - (int)sVar43 & 0xffffU | ((int)sVar56 - (int)sVar34) * 0x10000;
        puVar38 = puVar39 + 4;
        if ((uint *)(param_1 + 0x380) <= puVar39 + 4) goto LAB_00196910;
      }
      uVar48 = ((int)sVar32 * (int)sVar33 & 0xffffU) + (int)sVar32 * (int)sVar33 * 0x10000;
      *puVar39 = uVar48;
      puVar39[1] = uVar48;
      puVar39[2] = uVar48;
      puVar39[3] = uVar48;
      puVar38 = puVar39 + 4;
    } while (puVar39 + 4 < (uint *)(param_1 + 0x380));
  LAB_00196910:
    puVar64 = puVar39 + -0x18;
    puVar38 = puVar39 + -0x1c;
    do {
      while( true ) {
        while( true ) {
          uVar36 = ((undefined4)0x1D9FD63);
          uVar47 = puVar38[4];
          uVar50 = puVar38[8];
          uVar53 = puVar38[0xc];
          uVar55 = puVar38[0x10];
          uVar57 = puVar38[0x14];
          uVar58 = puVar38[0x18];
          uVar60 = puVar38[0x1c];
          uVar48 = uVar47 | uVar50 | uVar53 | uVar55 | uVar57 | uVar58 | uVar60;
          if (uVar48 != 0) break;
          puVar39 = puVar38 + 1;
          uVar48 = __ssat(*puVar38 & 0xffff,0xe);
          iVar41 = __ssat(*puVar38 >> 0x10,0xe);
          SignedDoesSaturate(uVar48,0xe);
          SignedDoesSaturate(iVar41,0xe);
          uVar48 = ((uint)0xFF00FF) & (iVar41 << 0x10 | uVar48 & 0xffff) >> 6;
          uVar48 = uVar48 ^ ((uint)0xFF00FF) ^ (((uint)0xFF00FF) >> 1 | ((uint)0xFF00FF) << 0x1f) ^ uVar48 << 8
          ;
          uVar47 = ((int)uVar48 >> 0x10 & 0xffffU) + (uVar48 & 0xffff0000);
          uVar48 = (uVar48 & 0xffff) + uVar48 * 0x10000;
          *param_2 = uVar48;
          param_2[1] = uVar48;
          param_2[2] = uVar47;
          param_2[3] = uVar47;
          param_2 = param_2 + 4;
          puVar38 = puVar39;
          if (puVar64 <= puVar39) {
            return;
          }
        }
        puVar39 = puVar38 + 1;
        uVar42 = *puVar38;
        sVar32 = (short)uVar61;
        sVar33 = (short)((uint)uVar61 >> 0x10);
        sVar56 = (short)(uVar53 >> 0x10);
        sVar43 = (short)(uVar60 >> 0x10);
        sVar34 = (short)(uVar58 >> 0x10);
        sVar31 = (short)(uVar55 >> 0x10);
        sVar35 = (short)uVar53;
        sVar37 = (short)uVar60;
        sVar11 = (short)uVar58;
        sVar12 = (short)uVar55;
        puVar38 = puVar39;
        if (uVar48 * 0x10000 == 0 || uVar48 >> 0x10 == 0) break;
        sVar13 = __ssat((short)uVar57 + sVar35,0x10);
        sVar5 = (short)(uVar57 >> 0x10);
        sVar8 = __ssat(sVar5 + sVar56,0x10);
        sVar4 = __ssat((short)uVar47 + sVar37,0x10);
        sVar6 = (short)(uVar47 >> 0x10);
        sVar9 = __ssat(sVar6 + sVar43,0x10);
        sVar18 = __ssat((short)uVar57 - sVar35,0x10);
        sVar24 = __ssat(sVar5 - sVar56,0x10);
        sVar5 = __ssat((short)uVar47 - sVar37,0x10);
        sVar25 = __ssat(sVar6 - sVar43,0x10);
        sVar43 = __ssat(sVar4 + sVar13,0x10);
        sVar37 = __ssat(sVar9 + sVar8,0x10);
        sVar4 = __ssat(sVar4 - sVar13,0x10);
        sVar8 = __ssat(sVar9 - sVar8,0x10);
        sVar6 = __ssat((short)uVar50 - sVar11,0x10);
        sVar35 = (short)(uVar50 >> 0x10);
        sVar9 = __ssat(sVar35 - sVar34,0x10);
        sVar56 = __ssat((short)uVar50 + sVar11,0x10);
        sVar11 = __ssat(sVar35 + sVar34,0x10);
        sVar34 = __ssat((short)uVar42 + sVar12,0x10);
        sVar35 = (short)(uVar42 >> 0x10);
        sVar13 = __ssat(sVar35 + sVar31,0x10);
        sVar12 = __ssat((short)uVar42 - sVar12,0x10);
        sVar26 = __ssat(sVar35 - sVar31,0x10);
        sVar31 = __ssat(sVar18 + sVar5,0x10);
        sVar35 = __ssat(sVar24 + sVar25,0x10);
        iVar41 = ((int)sVar6 * (int)sVar1 >> 8 & 0xffffU) +
                 ((int)sVar9 * (int)sVar1 & 0xffff00U) * 0x100;
        sVar6 = __ssat((short)iVar41 - sVar56,0x10);
        sVar9 = __ssat((short)((uint)iVar41 >> 0x10) - sVar11,0x10);
        iVar46 = ((int)sVar31 * (int)sVar33 >> 8 & 0xffffU) +
                 ((int)sVar35 * (int)sVar33 & 0xffff00U) * 0x100;
        iVar41 = ((int)sVar18 * (int)sVar32 >> 8 & 0xffffU) +
                 ((int)sVar24 * (int)sVar32 & 0xffff00U) * 0x100;
        iVar45 = ((int)sVar5 * (int)sVar2 >> 8 & 0xffffU) +
                 ((int)sVar25 * (int)sVar2 & 0xffff00U) * 0x100;
        iVar51 = ((int)sVar4 * (int)sVar1 >> 8 & 0xffffU) +
                 ((int)sVar8 * (int)sVar1 & 0xffff00U) * 0x100;
        sVar35 = (short)iVar46;
        sVar32 = __ssat((short)iVar41 + sVar35,0x10);
        sVar33 = (short)((uint)iVar46 >> 0x10);
        sVar31 = __ssat((short)((uint)iVar41 >> 0x10) + sVar33,0x10);
        sVar4 = __ssat((short)iVar45 - sVar35,0x10);
        sVar18 = __ssat((short)((uint)iVar45 >> 0x10) - sVar33,0x10);
        sVar5 = __ssat(sVar32 - sVar43,0x10);
        sVar24 = __ssat(sVar31 - sVar37,0x10);
        sVar32 = __ssat(sVar34 + sVar56,0x10);
        sVar35 = __ssat(sVar13 + sVar11,0x10);
        sVar8 = __ssat(sVar34 - sVar56,0x10);
        sVar13 = __ssat(sVar13 - sVar11,0x10);
        sVar11 = __ssat((short)iVar51 - sVar5,0x10);
        sVar25 = __ssat((short)((uint)iVar51 >> 0x10) - sVar24,0x10);
        sVar33 = __ssat(sVar12 + sVar6,0x10);
        sVar56 = __ssat(sVar26 + sVar9,0x10);
        sVar12 = __ssat(sVar12 - sVar6,0x10);
        sVar6 = __ssat(sVar26 - sVar9,0x10);
        sVar31 = __ssat(sVar4 + sVar11,0x10);
        sVar34 = __ssat(sVar18 + sVar25,0x10);
        uVar15 = __ssat(sVar32 + sVar43,0x10);
        uVar10 = __ssat(sVar35 + sVar37,0x10);
        uVar19 = __ssat(sVar32 - sVar43,0x10);
        uVar27 = __ssat(sVar35 - sVar37,0x10);
        uVar3 = __ssat(sVar33 + sVar5,0x10);
        uVar14 = __ssat(sVar56 + sVar24,0x10);
        uVar20 = __ssat(sVar33 - sVar5,0x10);
        uVar28 = __ssat(sVar56 - sVar24,0x10);
        uVar7 = __ssat(sVar12 + sVar11,0x10);
        uVar17 = __ssat(sVar6 + sVar25,0x10);
        uVar21 = __ssat(sVar12 - sVar11,0x10);
        uVar29 = __ssat(sVar6 - sVar25,0x10);
        uVar16 = __ssat(sVar8 + sVar31,0x10);
        uVar23 = __ssat(sVar13 + sVar34,0x10);
        uVar22 = __ssat(sVar8 - sVar31,0x10);
        uVar30 = __ssat(sVar13 - sVar34,0x10);
        uVar48 = __ssat((uint)uVar15,0xe);
        iVar41 = __ssat((uint)uVar10,0xe);
        SignedDoesSaturate(uVar48,0xe);
        SignedDoesSaturate(iVar41,0xe);
        uVar47 = __ssat((uint)uVar19,0xe);
        iVar45 = __ssat((uint)uVar27,0xe);
        SignedDoesSaturate(uVar47,0xe);
        SignedDoesSaturate(iVar45,0xe);
        uVar50 = __ssat((uint)uVar3,0xe);
        iVar51 = __ssat((uint)uVar14,0xe);
        SignedDoesSaturate(uVar50,0xe);
        SignedDoesSaturate(iVar51,0xe);
        uVar53 = __ssat((uint)uVar20,0xe);
        iVar46 = __ssat((uint)uVar28,0xe);
        SignedDoesSaturate(uVar53,0xe);
        SignedDoesSaturate(iVar46,0xe);
        uVar55 = __ssat((uint)uVar7,0xe);
        iVar49 = __ssat((uint)uVar17,0xe);
        SignedDoesSaturate(uVar55,0xe);
        SignedDoesSaturate(iVar49,0xe);
        uVar57 = __ssat((uint)uVar21,0xe);
        iVar52 = __ssat((uint)uVar29,0xe);
        SignedDoesSaturate(uVar57,0xe);
        SignedDoesSaturate(iVar52,0xe);
        uVar58 = __ssat((uint)uVar16,0xe);
        iVar59 = __ssat((uint)uVar23,0xe);
        SignedDoesSaturate(uVar58,0xe);
        SignedDoesSaturate(iVar59,0xe);
        uVar60 = __ssat((uint)uVar22,0xe);
        iVar62 = __ssat((uint)uVar30,0xe);
        SignedDoesSaturate(uVar60,0xe);
        SignedDoesSaturate(iVar62,0xe);
        uVar42 = ((uint)0xFF00FF) ^ (((uint)0xFF00FF) >> 1 | ((uint)0xFF00FF) << 0x1f);
        uVar65 = ((uint)0xFF00FF) & (iVar41 << 0x10 | uVar48 & 0xffff) >> 6 |
                 (((uint)0xFF00FF) & (iVar51 << 0x10 | uVar50 & 0xffff) >> 6) << 8;
        uVar50 = ((uint)0xFF00FF) & (iVar49 << 0x10 | uVar55 & 0xffff) >> 6 |
                 (((uint)0xFF00FF) & (iVar62 << 0x10 | uVar60 & 0xffff) >> 6) << 8;
        uVar48 = ((uint)0xFF00FF) & (iVar59 << 0x10 | uVar58 & 0xffff) >> 6 |
                 (((uint)0xFF00FF) & (iVar52 << 0x10 | uVar57 & 0xffff) >> 6) << 8;
        uVar47 = ((uint)0xFF00FF) & (iVar46 << 0x10 | uVar53 & 0xffff) >> 6 |
                 (((uint)0xFF00FF) & (iVar45 << 0x10 | uVar47 & 0xffff) >> 6) << 8;
        *param_2 = (uVar65 & 0xffff) + uVar50 * 0x10000 ^ uVar42;
        param_2[1] = (uVar48 & 0xffff) + uVar47 * 0x10000 ^ uVar42;
        param_2[2] = ((int)uVar65 >> 0x10 & 0xffffU) + (uVar50 & 0xffff0000) ^ uVar42;
        param_2[3] = ((int)uVar48 >> 0x10 & 0xffffU) + (uVar47 & 0xffff0000) ^ uVar42;
        param_2 = param_2 + 4;
        uVar61 = uVar36;
        if (puVar64 <= puVar39) {
          return;
        }
      }
      bVar66 = uVar48 * 0x10000 == 0;
      if (bVar66) {
        uVar42 = uVar42 << 0x10;
        sVar11 = sVar34;
        sVar12 = sVar31;
      }
      sVar31 = __ssat(sVar11 * 2,0x10);
      sVar11 = __ssat(0,0x10);
      sVar34 = __ssat(sVar12 * 2,0x10);
      sVar12 = __ssat(0,0x10);
      iVar41 = (int)(uVar42 + 0x20000000) >> 0x16;
      uVar48 = __usat(iVar41,8);
      UnsignedDoesSaturate(iVar41,8);
      if (!bVar66) {
        sVar56 = sVar35;
      }
      if (!bVar66) {
        sVar43 = sVar37;
      }
      uVar48 = uVar48 | uVar48 << 8;
      iVar41 = (int)sVar11 * (int)sVar1 >> 8;
      uVar36 = __ssat(iVar41,0x10);
      SignedDoesSaturate(iVar41,0x10);
      uVar48 = uVar48 | uVar48 << 0x10;
      uVar15 = __ssat((short)uVar36 - sVar31,0x10);
      __ssat((short)((uint)uVar36 >> 0x10) - sVar11,0x10);
      puVar40 = param_2;
      if (bVar66) {
        *param_2 = uVar48;
        param_2[1] = uVar48;
        puVar40 = param_2 + 2;
      }
      iVar41 = (uint)uVar15 + ((u32)(sVar11) << 16 | (u32)(u16)(sVar31)) * 0x10000;
      sVar35 = __ssat(sVar56 * 2,0x10);
      sVar11 = __ssat(0,0x10);
      sVar37 = __ssat(sVar43 * 2,0x10);
      sVar13 = __ssat(0,0x10);
      sVar4 = (short)iVar41;
      sVar43 = __ssat(sVar34 - sVar4,0x10);
      sVar31 = (short)((uint)iVar41 >> 0x10);
      sVar56 = __ssat(sVar12 + sVar31,0x10);
      sVar34 = __ssat(sVar34 + sVar4,0x10);
      sVar12 = __ssat(sVar12 - sVar31,0x10);
      uVar15 = __ssat(sVar37 + sVar35,0x10);
      sVar31 = __ssat(sVar13 + sVar11,0x10);
      sVar35 = __ssat(sVar37 - sVar35,0x10);
      __ssat(sVar13 - sVar11,0x10);
      iVar41 = (int)sVar31 * (int)sVar33 >> 8;
      iVar45 = ((int)sVar11 * (int)sVar32 >> 8) + iVar41;
      uVar16 = __ssat((short)iVar45 - uVar15,0x10);
      sVar33 = __ssat((short)((uint)iVar45 >> 0x10) - sVar31,0x10);
      sVar32 = __ssat((short)((uint)((int)sVar35 * (int)sVar1) >> 8) - uVar16,0x10);
      sVar33 = __ssat((char)((uint)((int)sVar35 * (int)sVar1) >> 0x18) - sVar33,0x10);
      iVar41 = ((int)sVar13 * (int)sVar2 >> 8) - iVar41;
      uVar3 = __ssat((short)iVar41 + sVar32,0x10);
      __ssat((short)((uint)iVar41 >> 0x10) + sVar33,0x10);
      iVar41 = (uint)uVar15 + ((u32)(sVar33) << 16 | (u32)(u16)(sVar32)) * 0x10000;
      sVar33 = (short)iVar41;
      uVar15 = __ssat(sVar34 + sVar33,0x10);
      sVar32 = (short)((uint)iVar41 >> 0x10);
      uVar7 = __ssat(sVar12 + sVar32,0x10);
      iVar41 = (uint)uVar16 + (uint)uVar3 * 0x10000;
      uVar17 = __ssat(sVar34 - sVar33,0x10);
      uVar23 = __ssat(sVar12 - sVar32,0x10);
      sVar33 = (short)iVar41;
      uVar3 = __ssat(sVar43 - sVar33,0x10);
      sVar32 = (short)((uint)iVar41 >> 0x10);
      uVar16 = __ssat(sVar56 + sVar32,0x10);
      uVar10 = __ssat(sVar43 + sVar33,0x10);
      uVar14 = __ssat(sVar56 - sVar32,0x10);
      uVar47 = __ssat((uint)uVar15,0xe);
      iVar41 = __ssat((uint)uVar7,0xe);
      SignedDoesSaturate(uVar47,0xe);
      SignedDoesSaturate(iVar41,0xe);
      uVar50 = __ssat((uint)uVar17,0xe);
      iVar45 = __ssat((uint)uVar23,0xe);
      SignedDoesSaturate(uVar50,0xe);
      SignedDoesSaturate(iVar45,0xe);
      uVar53 = __ssat((uint)uVar3,0xe);
      iVar51 = __ssat((uint)uVar16,0xe);
      SignedDoesSaturate(uVar53,0xe);
      SignedDoesSaturate(iVar51,0xe);
      uVar55 = __ssat((uint)uVar10,0xe);
      iVar46 = __ssat((uint)uVar14,0xe);
      SignedDoesSaturate(uVar55,0xe);
      SignedDoesSaturate(iVar46,0xe);
      uVar57 = ((uint)0xFF00FF) & (iVar45 << 0x10 | uVar50 & 0xffff) >> 6;
      uVar58 = ((uint)0xFF00FF) & (iVar51 << 0x10 | uVar53 & 0xffff) >> 6;
      uVar53 = ((uint)0xFF00FF) & (iVar46 << 0x10 | uVar55 & 0xffff) >> 6;
      uVar50 = ((uint)0xFF00FF) ^ (((uint)0xFF00FF) >> 1 | ((uint)0xFF00FF) << 0x1f);
      *puVar40 = (((uint)0xFF00FF) & (iVar41 << 0x10 | uVar47 & 0xffff) >> 6 |
                 uVar58 >> 8 | uVar58 << 0x18) ^ uVar50;
      puVar40[1] = (uVar53 | uVar57 >> 8 | uVar57 << 0x18) ^ uVar50;
      param_2 = puVar40 + 2;
      if (!bVar66) {
        *param_2 = uVar48;
        puVar40[3] = uVar48;
        param_2 = puVar40 + 4;
      }
    } while (puVar39 < puVar64);
  }
  return;
}

