// per-function argument layout: fields at the offsets the code touches, pads between (g6t99 rawoff.py)
#ifndef INCLUDE_UNK_SUB_003363BC_ARG0_H
#define INCLUDE_UNK_SUB_003363BC_ARG0_H

#include "types.h"
#include "Unk_ParamBlocks.h"

struct Unk_sub_003363BC_Slot {
    Unk_ParamInit m_param;
    u8 pad_10[16];
};

struct Unk_sub_003363BC_Pair {
    u32 m_0;
    u32 m_4;
    void Set(u32 a, u32 b) { Unk_sub_003363BC_Pair t; t.m_0 = a; t.m_4 = b; *this = t; }
};

struct Unk_sub_003363BC_Bytes {
    u8 m_0;
    u8 m_1;
    u16 m_2;
    u16 m_4;
    void Set(u8 a) { m_0 = a; m_1 = a; m_2 = 0; m_4 = 0; }
};

struct Unk_sub_003363BC_Arg0 {
    u32 pad_0[30];
    u32 m_78;
    u8 m_7c;
    u8 pad_7d[19];
    u8 m_90[28];
    Unk_sub_003363BC_Slot m_AC[4];
    u8 m_12c[4];
    u8 m_130;
    u8 pad_131[2];
    u8 m_133;
    u8 m_134;
    u8 m_135;
    u8 m_136;
    u8 pad_137;
    f32 m_138;
    f32 m_13C;
    f32 m_140;
    f32 m_144;
    f32 m_148;
    f32 m_14C;
    f32 m_150;
    f32 m_154;
    f32 m_158;
    f32 m_15C;
    f32 m_160;
    u32 m_164;
    u32 m_168;
    f32 m_16C;
    f32 m_170;
    f32 m_174;
    Unk_sub_003363BC_Bytes m_178;
    u16 pad_17e;
    f32 m_180;
    f32 m_184;
    u32 m_188;
    u8 m_18C;
    u8 m_18D;
    u8 m_18E;
    u8 m_18F;
    u8 m_190;
    u8 m_191;
    u16 pad_192;
    f32 m_194;
    f32 m_198;
    Unk_sub_003363BC_Pair m_19C;
    u32 pad_1a4;
    u32 m_1A8;
    void ClearFlags() { m_18C = 0; m_18D = 0; m_190 = 0; }
};

#endif
