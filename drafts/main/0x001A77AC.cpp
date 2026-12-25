//! 0x001A77AC sub_main_001A77AC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_00300CDC(...);
extern "C" undefined4 sub_main_001A77AC(u8 *param_1)
{
  u8 *param_1_c = param_1;
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  short sVar30;
  short sVar31;
  short sVar32;
  short sVar33;
  short sVar34;
  short sVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  short sVar40;
  short sVar41;
  short sVar42;
  short sVar43;
  short sVar44;
  short sVar45;
  short sVar46;
  short sVar47;
  short sVar48;
  short sVar49;
  short sVar50;
  short sVar51;
  short sVar52;
  short sVar53;
  short sVar54;
  short sVar55;
  short sVar56;
  short sVar57;
  short sVar58;
  short sVar59;
  short sVar60;
  short sVar61;
  short sVar62;
  short sVar63;
  short sVar64;
  short sVar65;
  short sVar66;
  short sVar67;
  short sVar68;
  short sVar69;
  short sVar70;
  short sVar71;
  short sVar72;
  short sVar73;
  short sVar74;
  short sVar75;
  short sVar76;
  short sVar77;
  short sVar78;
  short sVar79;
  short sVar80;
  short sVar81;
  short sVar82;
  short sVar83;
  short sVar84;
  short sVar85;
  short sVar86;
  short sVar87;
  short sVar88;
  short sVar89;
  short sVar90;
  short sVar91;
  short sVar92;
  short sVar93;
  short sVar94;
  short sVar95;
  short sVar96;
  short sVar97;
  short sVar98;
  short sVar99;
  short sVar100;
  short sVar101;
  short sVar102;
  short sVar103;
  short sVar104;
  short sVar105;
  short sVar106;
  short sVar107;
  short sVar108;
  short sVar109;
  short sVar110;
  short sVar111;
  short sVar112;
  short sVar113;
  short sVar114;
  short sVar115;
  short sVar116;
  short sVar117;
  short sVar118;
  short sVar119;
  short sVar120;
  short sVar121;
  short sVar122;
  short sVar123;
  short sVar124;
  short sVar125;
  short sVar126;
  short sVar127;
  short sVar128;
  short sVar129;
  short sVar130;
  short sVar131;
  short sVar132;
  short sVar133;
  short sVar134;
  short sVar135;
  short sVar136;
  short sVar137;
  short sVar138;
  short sVar139;
  short sVar140;
  short sVar141;
  short sVar142;
  short sVar143;
  short sVar144;
  short sVar145;
  short sVar146;
  short sVar147;
  short sVar148;
  short sVar149;
  short sVar150;
  int *piVar151;
  short *psVar152;
  int iVar153;
  int iVar154;
  short *psVar155;
  short sVar156;
  int iVar157;
  short sVar158;
  int iVar159;
  int iStack_360;
  undefined4 uStack_34c;
  short sStack_2c2;
  short asStack_2c0 [143];
  short asStack_1a2 [39];
  short sStack_154;
  int aiStack_150 [73];
  short *psStack_2c;
  
  iVar157 = 0;
  uStack_34c = 0;
  iVar153 = (int)*(short *)(param_1_c + -0x11e);
  iVar159 = 0x5b;
  iVar154 = iVar153;
  psVar152 = (short *)(param_1_c + -0x120);
  for (;;) {
    iVar157 = (int)(short)iVar154 * (int)(short)iVar154 + iVar157;
    sVar158 = psVar152[2];
    if (iVar157 < 0) {
      iVar157 = 0x7fffffff;
    }
    iVar157 = (int)sVar158 * (int)sVar158 + iVar157;
    iVar154 = (int)psVar152[3];
    if (iVar157 < 0) {
      iVar157 = 0x7fffffff;
    }
    iVar159 = iVar159 + -1;
    psVar152 = psVar152 + 2;
   if (iVar159 == 0) break; }
  iVar157 = (int)*(short *)(param_1_c + 0x4e) * (int)*(short *)(param_1_c + 0x4e) + iVar157;
  psStack_2c = asStack_1a2;
  if ((iVar157 < 0) || (iVar157 == 0x7fffffff)) {
    iVar154 = 0x5b;
    psVar155 = &sStack_2c2;
    psVar152 = (short *)(param_1_c + -0x120);
    for (;;) {
      sVar158 = psVar152[2];
      psVar155[1] = (short)(iVar153 >> 4);
      iVar153 = (int)psVar152[3];
      iVar154 = iVar154 + -1;
      psVar155 = psVar155 + 2;
      *psVar155 = sVar158 >> 4;
      psVar152 = psVar152 + 2;
     if (iVar154 == 0) break; }
    sStack_154 = *(short *)(param_1_c + 0x4e) >> 4;
  }
  else if (iVar157 + -0x100000 < 0) {
    iVar154 = 0x5b;
    psVar155 = &sStack_2c2;
    psVar152 = (short *)(param_1_c + -0x120);
    for (;;) {
      sVar158 = psVar152[2];
      psVar155[1] = (short)(iVar153 << 3);
      iVar154 = iVar154 + -1;
      iVar153 = (int)psVar152[3];
      psVar155 = psVar155 + 2;
      *psVar155 = sVar158 << 3;
      psVar152 = psVar152 + 2;
     if (iVar154 == 0) break; }
    sStack_154 = *(short *)(param_1_c + 0x4e) << 3;
  }
  else {
    sub_main_00300CDC(asStack_2c0,param_1_c + -0x11e,((int)0x16E));
  }
  iStack_360 = 0;
    for (int iStack_340 = 0; iStack_340 < 0x12; iStack_340 = iStack_340 + 1, iStack_360 = iStack_360 + 4) {
    sVar158 = *psStack_2c;
    sVar156 = psStack_2c[iStack_360 + -0x8e];
    sVar1 = psStack_2c[iStack_360 + -0x8d];
    sVar2 = psStack_2c[iStack_360 + -0x8f];
    sVar3 = psStack_2c[iStack_360 + -0x8c];
    sVar4 = psStack_2c[iStack_360 + -0x8d];
    sVar5 = psStack_2c[iStack_360 + -0x86];
    sVar6 = psStack_2c[iStack_360 + -0x85];
    sVar7 = psStack_2c[iStack_360 + -0x84];
    sVar8 = psStack_2c[iStack_360 + -0x83];
    sVar9 = psStack_2c[iStack_360 + -0x84];
    sVar10 = psStack_2c[iStack_360 + -0x82];
    sVar11 = psStack_2c[1];
    sVar12 = psStack_2c[iStack_360 + -0x8b];
    sVar13 = psStack_2c[2];
    sVar14 = psStack_2c[iStack_360 + -0x8a];
    sVar15 = psStack_2c[iStack_360 + -0x8c];
    sVar16 = psStack_2c[iStack_360 + -0x89];
    sVar17 = psStack_2c[3];
    sVar18 = psStack_2c[iStack_360 + -0x8b];
    sVar19 = psStack_2c[4];
    sVar20 = psStack_2c[iStack_360 + -0x88];
    sVar21 = psStack_2c[iStack_360 + -0x8a];
    sVar22 = psStack_2c[5];
    sVar23 = psStack_2c[iStack_360 + -0x89];
    sVar24 = psStack_2c[iStack_360 + -0x87];
    sVar25 = psStack_2c[6];
    sVar26 = psStack_2c[iStack_360 + -0x88];
    sVar27 = psStack_2c[iStack_360 + -0x86];
    sVar28 = psStack_2c[7];
    sVar29 = psStack_2c[iStack_360 + -0x87];
    sVar30 = psStack_2c[iStack_360 + -0x85];
    sVar31 = psStack_2c[iStack_360 + -0x84];
    sVar32 = psStack_2c[iStack_360 + -0x83];
    sVar33 = psStack_2c[iStack_360 + -0x82];
    sVar34 = psStack_2c[8];
    sVar35 = psStack_2c[9];
    sVar36 = psStack_2c[10];
    sVar145 = psStack_2c[0xb];
    sVar37 = psStack_2c[0xc];
    sVar146 = psStack_2c[iStack_360 + -0x81];
    sVar38 = psStack_2c[iStack_360 + -0x80];
    sVar39 = psStack_2c[iStack_360 + -0x7f];
    sVar40 = psStack_2c[0xd];
    sVar41 = psStack_2c[iStack_360 + -0x7c];
    sVar42 = psStack_2c[0xe];
    sVar43 = psStack_2c[iStack_360 + -0x7e];
    sVar44 = psStack_2c[iStack_360 + -0x7d];
    sVar45 = psStack_2c[iStack_360 + -0x7b];
    sVar46 = psStack_2c[0xf];
    sVar47 = psStack_2c[iStack_360 + -0x7a];
    sVar48 = psStack_2c[iStack_360 + -0x79];
    sVar49 = psStack_2c[0x10];
    sVar50 = psStack_2c[0x11];
    sVar51 = psStack_2c[0x12];
    sVar52 = psStack_2c[0x13];
    sVar53 = psStack_2c[0x14];
    sVar54 = psStack_2c[iStack_360 + -0x78];
    sVar55 = psStack_2c[0x15];
    sVar56 = psStack_2c[iStack_360 + -0x77];
    sVar57 = psStack_2c[0x16];
    sVar58 = psStack_2c[iStack_360 + -0x76];
    sVar59 = psStack_2c[iStack_360 + -0x83];
    sVar60 = psStack_2c[iStack_360 + -0x82];
    sVar61 = psStack_2c[iStack_360 + -0x81];
    sVar62 = psStack_2c[iStack_360 + -0x80];
    sVar63 = psStack_2c[iStack_360 + -0x7f];
    sVar64 = psStack_2c[iStack_360 + -0x7e];
    sVar65 = psStack_2c[iStack_360 + -0x7d];
    sVar66 = psStack_2c[iStack_360 + -0x7c];
    sVar67 = psStack_2c[iStack_360 + -0x7b];
    sVar68 = psStack_2c[iStack_360 + -0x7a];
    sVar69 = psStack_2c[iStack_360 + -0x79];
    sVar147 = psStack_2c[0x17];
    sVar70 = psStack_2c[iStack_360 + -0x78];
    sVar71 = psStack_2c[iStack_360 + -0x81];
    sVar72 = psStack_2c[iStack_360 + -0x80];
    sVar73 = psStack_2c[iStack_360 + -0x7f];
    sVar74 = psStack_2c[iStack_360 + -0x7e];
    sVar75 = psStack_2c[iStack_360 + -0x7d];
    sVar76 = psStack_2c[iStack_360 + -0x7b];
    sVar77 = psStack_2c[iStack_360 + -0x7c];
    sVar78 = psStack_2c[iStack_360 + -0x7a];
    sVar79 = psStack_2c[iStack_360 + -0x79];
    sVar80 = psStack_2c[iStack_360 + -0x78];
    sVar81 = psStack_2c[iStack_360 + -0x77];
    sVar82 = psStack_2c[iStack_360 + -0x76];
    sVar148 = psStack_2c[iStack_360 + -0x75];
    sVar83 = psStack_2c[iStack_360 + -0x74];
    sVar84 = psStack_2c[0x18];
    sVar85 = psStack_2c[iStack_360 + -0x73];
    sVar86 = psStack_2c[0x19];
    sVar87 = psStack_2c[0x1a];
    sVar88 = psStack_2c[iStack_360 + -0x72];
    sVar89 = psStack_2c[iStack_360 + -0x71];
    sVar90 = psStack_2c[iStack_360 + -0x70];
    sVar91 = psStack_2c[0x1b];
    sVar92 = psStack_2c[iStack_360 + -0x6f];
    sVar93 = psStack_2c[iStack_360 + -0x6e];
    sVar94 = psStack_2c[iStack_360 + -0x6d];
    sVar95 = psStack_2c[0x1c];
    sVar96 = psStack_2c[0x1d];
    sVar97 = psStack_2c[0x1e];
    sVar98 = psStack_2c[0x1f];
    sVar99 = psStack_2c[iStack_360 + -0x6c];
    sVar100 = psStack_2c[0x20];
    sVar101 = psStack_2c[iStack_360 + -0x6b];
    sVar102 = psStack_2c[0x21];
    sVar103 = psStack_2c[0x22];
    sVar104 = psStack_2c[iStack_360 + -0x6a];
    sVar105 = psStack_2c[iStack_360 + -0x77];
    sVar106 = psStack_2c[iStack_360 + -0x76];
    sVar107 = psStack_2c[iStack_360 + -0x75];
    sVar108 = psStack_2c[iStack_360 + -0x74];
    sVar109 = psStack_2c[iStack_360 + -0x73];
    sVar110 = psStack_2c[iStack_360 + -0x72];
    sVar111 = psStack_2c[iStack_360 + -0x71];
    sVar112 = psStack_2c[iStack_360 + -0x70];
    sVar113 = psStack_2c[iStack_360 + -0x6f];
    sVar114 = psStack_2c[iStack_360 + -0x6e];
    sVar115 = psStack_2c[iStack_360 + -0x6d];
    sVar149 = psStack_2c[0x23];
    sVar116 = psStack_2c[iStack_360 + -0x6c];
    sVar117 = psStack_2c[iStack_360 + -0x75];
    sVar118 = psStack_2c[iStack_360 + -0x74];
    sVar119 = psStack_2c[iStack_360 + -0x73];
    sVar120 = psStack_2c[iStack_360 + -0x72];
    sVar121 = psStack_2c[iStack_360 + -0x71];
    sVar122 = psStack_2c[iStack_360 + -0x70];
    sVar123 = psStack_2c[iStack_360 + -0x6f];
    sVar124 = psStack_2c[0x24];
    sVar125 = psStack_2c[iStack_360 + -0x6e];
    sVar150 = psStack_2c[iStack_360 + -0x69];
    sVar126 = psStack_2c[iStack_360 + -0x6d];
    sVar127 = psStack_2c[iStack_360 + -0x6b];
    sVar128 = psStack_2c[iStack_360 + -0x6c];
    sVar129 = psStack_2c[iStack_360 + -0x6b];
    sVar130 = psStack_2c[iStack_360 + -0x6a];
    sVar131 = psStack_2c[iStack_360 + -0x68];
    sVar132 = psStack_2c[iStack_360 + -0x6a];
    sVar133 = psStack_2c[0x25];
    sVar134 = psStack_2c[iStack_360 + -0x69];
    sVar135 = psStack_2c[iStack_360 + -0x68];
    sVar136 = psStack_2c[iStack_360 + -0x67];
    sVar137 = psStack_2c[0x26];
    sVar138 = psStack_2c[0x27];
    sVar139 = psStack_2c[iStack_360 + -0x69];
    sVar140 = psStack_2c[iStack_360 + -0x67];
    sVar141 = psStack_2c[iStack_360 + -0x66];
    sVar142 = psStack_2c[iStack_360 + -0x66];
    sVar143 = psStack_2c[iStack_360 + -0x65];
    sVar144 = psStack_2c[iStack_360 + -0x68];
    aiStack_150[iStack_360 + 1] =
         (int)sVar138 * (int)psStack_2c[iStack_360 + -0x67] +
         (int)sVar137 * (int)psStack_2c[iStack_360 + -0x68] +
         (int)sVar133 * (int)psStack_2c[iStack_360 + -0x69] +
         (int)sVar124 * (int)psStack_2c[iStack_360 + -0x6a] +
         (int)sVar149 * (int)psStack_2c[iStack_360 + -0x6b] +
         (int)sVar103 * (int)psStack_2c[iStack_360 + -0x6c] +
         (int)sVar102 * (int)psStack_2c[iStack_360 + -0x6d] +
         (int)sVar100 * (int)psStack_2c[iStack_360 + -0x6e] +
         (int)sVar98 * (int)psStack_2c[iStack_360 + -0x6f] +
         (int)sVar97 * (int)psStack_2c[iStack_360 + -0x70] +
         (int)sVar96 * (int)psStack_2c[iStack_360 + -0x71] +
         (int)sVar95 * (int)psStack_2c[iStack_360 + -0x72] +
         (int)sVar91 * (int)psStack_2c[iStack_360 + -0x73] +
         (int)sVar87 * (int)psStack_2c[iStack_360 + -0x74] +
         (int)sVar86 * (int)psStack_2c[iStack_360 + -0x75] +
         (int)sVar84 * (int)psStack_2c[iStack_360 + -0x76] +
         (int)sVar147 * (int)psStack_2c[iStack_360 + -0x77] +
         (int)sVar57 * (int)psStack_2c[iStack_360 + -0x78] +
         (int)sVar55 * (int)psStack_2c[iStack_360 + -0x79] +
         (int)sVar53 * (int)psStack_2c[iStack_360 + -0x7a] +
         (int)sVar52 * (int)psStack_2c[iStack_360 + -0x7b] +
         (int)sVar51 * (int)psStack_2c[iStack_360 + -0x7c] +
         (int)sVar50 * (int)psStack_2c[iStack_360 + -0x7d] +
         (int)sVar49 * (int)psStack_2c[iStack_360 + -0x7e] +
         (int)sVar46 * (int)psStack_2c[iStack_360 + -0x7f] +
         (int)sVar42 * (int)psStack_2c[iStack_360 + -0x80] +
         (int)sVar40 * (int)psStack_2c[iStack_360 + -0x81] +
         (int)sVar37 * (int)psStack_2c[iStack_360 + -0x82] +
         (int)sVar145 * (int)psStack_2c[iStack_360 + -0x83] +
         (int)sVar36 * (int)psStack_2c[iStack_360 + -0x84] +
         (int)sVar35 * (int)psStack_2c[iStack_360 + -0x85] +
         (int)sVar34 * (int)psStack_2c[iStack_360 + -0x86] +
         (int)sVar28 * (int)sVar29 +
         (int)sVar25 * (int)sVar26 +
         (int)sVar22 * (int)sVar23 +
         (int)sVar19 * (int)sVar21 +
         (int)sVar17 * (int)sVar18 +
         (int)sVar13 * (int)sVar15 + (int)sVar11 * (int)sVar1 + (int)sVar158 * (int)sVar156;
    aiStack_150[iStack_360] =
         (int)sVar138 * (int)sVar144 +
         (int)sVar137 * (int)sVar139 +
         (int)sVar133 * (int)sVar132 +
         (int)sVar124 * (int)sVar127 +
         (int)sVar149 * (int)sVar116 +
         (int)sVar103 * (int)sVar115 +
         (int)sVar102 * (int)sVar114 +
         (int)sVar100 * (int)sVar113 +
         (int)sVar98 * (int)sVar112 +
         (int)sVar97 * (int)sVar111 +
         (int)sVar96 * (int)sVar110 +
         (int)sVar95 * (int)sVar109 +
         (int)sVar91 * (int)sVar108 +
         (int)sVar87 * (int)sVar107 +
         (int)sVar86 * (int)sVar106 +
         (int)sVar84 * (int)sVar105 +
         (int)sVar147 * (int)sVar70 +
         (int)sVar57 * (int)sVar69 +
         (int)sVar55 * (int)sVar68 +
         (int)sVar53 * (int)sVar67 +
         (int)sVar52 * (int)sVar66 +
         (int)sVar51 * (int)sVar65 +
         (int)sVar50 * (int)sVar64 +
         (int)sVar49 * (int)sVar63 +
         (int)sVar46 * (int)sVar62 +
         (int)sVar42 * (int)sVar61 +
         (int)sVar40 * (int)sVar60 +
         (int)sVar37 * (int)sVar59 +
         (int)sVar145 * (int)sVar9 +
         (int)sVar36 * (int)sVar6 +
         (int)sVar35 * (int)sVar5 +
         (int)sVar34 * (int)sVar29 +
         (int)sVar28 * (int)sVar26 +
         (int)sVar25 * (int)sVar23 +
         (int)sVar22 * (int)sVar21 +
         (int)sVar19 * (int)sVar18 +
         (int)sVar17 * (int)sVar15 +
         (int)sVar13 * (int)sVar4 + (int)sVar11 * (int)sVar156 + (int)sVar158 * (int)sVar2;
    aiStack_150[iStack_360 + 2] =
         (int)sVar138 * (int)sVar141 +
         (int)sVar137 * (int)sVar140 +
         (int)sVar133 * (int)sVar135 +
         (int)sVar124 * (int)sVar134 +
         (int)sVar149 * (int)sVar130 +
         (int)sVar103 * (int)sVar129 +
         (int)sVar102 * (int)sVar128 +
         (int)sVar100 * (int)sVar126 +
         (int)sVar98 * (int)sVar125 +
         (int)sVar97 * (int)sVar123 +
         (int)sVar96 * (int)sVar122 +
         (int)sVar95 * (int)sVar121 +
         (int)sVar91 * (int)sVar120 +
         (int)sVar87 * (int)sVar119 +
         (int)sVar86 * (int)sVar118 +
         (int)sVar84 * (int)sVar117 +
         (int)sVar147 * (int)sVar82 +
         (int)sVar57 * (int)sVar81 +
         (int)sVar55 * (int)sVar80 +
         (int)sVar53 * (int)sVar79 +
         (int)sVar52 * (int)sVar78 +
         (int)sVar51 * (int)sVar76 +
         (int)sVar50 * (int)sVar77 +
         (int)sVar49 * (int)sVar75 +
         (int)sVar46 * (int)sVar74 +
         (int)sVar42 * (int)sVar73 +
         (int)sVar40 * (int)sVar72 +
         (int)sVar37 * (int)sVar71 +
         (int)sVar145 * (int)sVar10 +
         (int)sVar36 * (int)sVar8 +
         (int)sVar35 * (int)sVar7 +
         (int)sVar34 * (int)sVar30 +
         (int)sVar28 * (int)sVar27 +
         (int)sVar25 * (int)sVar24 +
         (int)sVar22 * (int)sVar20 +
         (int)sVar19 * (int)sVar16 +
         (int)sVar17 * (int)sVar14 +
         (int)sVar13 * (int)sVar12 + (int)sVar11 * (int)sVar3 + (int)sVar158 * (int)sVar1;
    aiStack_150[iStack_360 + 3] =
         (int)sVar138 * (int)sVar143 +
         (int)sVar137 * (int)sVar142 +
         (int)sVar133 * (int)sVar136 +
         (int)sVar124 * (int)sVar131 +
         (int)sVar149 * (int)sVar150 +
         (int)sVar103 * (int)sVar104 +
         (int)sVar102 * (int)sVar101 +
         (int)sVar100 * (int)sVar99 +
         (int)sVar98 * (int)sVar94 +
         (int)sVar97 * (int)sVar93 +
         (int)sVar96 * (int)sVar92 +
         (int)sVar95 * (int)sVar90 +
         (int)sVar91 * (int)sVar89 +
         (int)sVar87 * (int)sVar88 +
         (int)sVar86 * (int)sVar85 +
         (int)sVar84 * (int)sVar83 +
         (int)sVar147 * (int)sVar148 +
         (int)sVar57 * (int)sVar58 +
         (int)sVar55 * (int)sVar56 +
         (int)sVar53 * (int)sVar54 +
         (int)sVar52 * (int)sVar48 +
         (int)sVar51 * (int)sVar47 +
         (int)sVar50 * (int)sVar45 +
         (int)sVar49 * (int)sVar41 +
         (int)sVar46 * (int)sVar44 +
         (int)sVar42 * (int)sVar43 +
         (int)sVar40 * (int)sVar39 +
         (int)sVar37 * (int)sVar38 +
         (int)sVar145 * (int)sVar146 +
         (int)sVar36 * (int)sVar33 +
         (int)sVar35 * (int)sVar32 +
         (int)sVar34 * (int)sVar31 +
         (int)sVar28 * (int)sVar30 +
         (int)sVar25 * (int)sVar27 +
         (int)sVar22 * (int)sVar24 +
         (int)sVar19 * (int)sVar20 +
         (int)sVar17 * (int)sVar16 +
         (int)sVar13 * (int)sVar14 + (int)sVar11 * (int)sVar12 + (int)sVar158 * (int)sVar3;}
  iVar153 = 0x8f;
  sVar156 = 0;
  sVar158 = 0x48;
  piVar151 = aiStack_150;
  iVar154 = ((int)0xFFFFD8F0);
  for (;;) {
    if (iVar154 <= *piVar151) {
      iVar153 = (int)(short)(0x8f - sVar156);
      iVar154 = *piVar151;
    }
    sVar158 = sVar158 + -1;
    piVar151 = piVar151 + 1;
    sVar156 = sVar156 + 1;
   if (sVar158 == 0) break; }
  iVar157 = 0;
  psStack_2c = psStack_2c + -iVar153;
  iVar159 = 0x13;
  iVar153 = (int)*psStack_2c * (int)*psStack_2c;
  sVar158 = psStack_2c[1];
  psVar152 = psStack_2c;
  for (;;) {
    sVar156 = psVar152[2];
    iVar159 = iVar159 + -1;
    iVar153 = (int)sVar158 * (int)sVar158 + iVar153;
    sVar158 = psVar152[3];
    iVar157 = (int)sVar156 * (int)sVar156 + iVar157;
    psVar152 = psVar152 + 2;
   if (iVar159 == 0) break; }
  iVar153 = (int)psStack_2c[0x27] * (int)psStack_2c[0x27] + iVar153 + iVar157 + 0x8000;
  if ((0 < iVar153 >> 0x10) &&
     (0 < iVar154 + (int)(short)((uint)iVar153 >> 0x10) * (int)(short)((int)0xFFFFACCD) * 2)) {
    uStack_34c = 1;
  }
  return uStack_34c;
}

