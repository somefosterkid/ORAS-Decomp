#ifndef DLLFIELD_UNK_FIELD36_H
#define DLLFIELD_UNK_FIELD36_H

#include "types.h"

// Guessed layouts; only the offsets are the game's.
struct Unk_F36Out4 {
    u32 m_flag; // +0x00
    u32 m_val;  // +0x04
};

struct Unk_F36Src20 {
    u8 m_pad0[0x20];
    u8 m_unk20; // +0x20
};

struct Unk_F36State23C {
    u8 m_pad0[0x23C];
    u16 m_state : 8; // +0x23C
    u16 m_flag : 8;  // +0x23D
    u16 m_val;       // +0x23E
};

struct Unk_F36Sub {
    u32 m_unk0;
};

struct Unk_F36Holder1C {
    u8 m_pad0[0x1C];
    void* m_obj1C;      // +0x1C
    Unk_F36Sub m_sub20; // +0x20
};

struct Unk_F36Pair {
    u32 m_a;
    u32 m_b;
};

struct Unk_F36Pair34 {
    Unk_F36Pair m_pair; // +0x00
    Unk_F36Sub m_sub8; // +0x08
    u8 m_pad0C[0x34 - 0x0C];
    u8 m_flag34;   // +0x34
};

struct Unk_F36Node10 {
    u8 m_pad0[0x10];
    void* m_obj10; // +0x10
};

struct Unk_F36Node4 {
    u8 m_pad0[4];
    Unk_F36Node10* m_node4; // +0x04
};

struct Unk_F36Node24 {
    u8 m_pad0[0x24];
    Unk_F36Node4* m_node24; // +0x24
};

struct Unk_F36Scale8 {
    u8 m_pad0[8];
    u16 m_mode; // +0x08
    f32 m_c;    // +0x0C
    u8 m_pad10[4];
    f32 m_scale; // +0x14
    f32 m_alt;   // +0x18
};

struct Unk_F36Scale {
    u8 m_pad0[0x14];
    f32 m_scale; // +0x14
};

struct Unk_F36Has1B0 {
    u8 m_pad0[0x1B0];
    Unk_F36Scale* m_scale; // +0x1B0
};

struct Unk_F36Has1D8 {
    u8 m_pad0[0x14];
    f32 m_scale; // +0x14
    u8 m_pad18[0x1D8 - 0x18];
    u8 m_enabled; // +0x1D8
};

struct Unk_F36Vec3 {
    f32 m_x, m_y, m_z;
};

struct Unk_F36Mtx8 {
    f32 m_f[8];
};

struct Unk_F36Block {
    Unk_F36Mtx8 m_m;
    f32 m_a, m_b, m_c;
};

struct Unk_F36Blk0C {
    u8 m_pad0[0xC];
    Unk_F36Block m_blk; // +0x0C .. +0x38
};

struct Unk_F36Counter {
    u8 m_pad0[0xC];
    s32 m_count; // +0x0C
    u8 m_flag10; // +0x10
    u8 m_flag11; // +0x11
};

#endif
