#ifndef INCLUDE_MAIN_UNK_MAIN_0050A5F8_H
#define INCLUDE_MAIN_UNK_MAIN_0050A5F8_H

#include "types.h"

// Types of the decode loop at sub_main_001F0A04 (names by role).

// data_005F63FC: decoder state
struct Unk_0050A5F8_State {
    u8 m_mode;
    u8 m_result;
    u8 m_2;
    u8 m_3;
    u8 *m_heap;
    u32 m_heapSize;
    u32 m_heapUsed;
    u32 m_blockCount;
    u8 *m_buffer14;
    u8 *m_buffer18;
    u8 *m_buffer1C;
};

extern "C" Unk_0050A5F8_State data_005F63FC;

struct Unk_0050A5F8_Block {
    u32 m_size;
    u8 *m_data;
    u8 m_used;
};

struct Unk_0050A5F8_Params {
    f32 m_0;
    f32 m_4;
    s32 m_8;
    s32 m_c;
};

// data_00631214: parameters and the table of heap blocks behind them
struct Unk_0050A5F8_Work {
    Unk_0050A5F8_Params m_params;
    Unk_0050A5F8_Block m_blocks[0x400];
};

struct Unk_0050A5F8_Source {
    u16 m_width;
    u16 m_height;
    u32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
};

struct Unk_0050A5F8_Found {
    u32 m_0;
    u32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    u8 m_18[0x40];
};

struct Unk_0050A5F8_Result {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_kind;
    s32 m_length;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u8 m_mode;
    u8 m_data[0x1bb2];
};

struct Unk_0050A5F8_Limits {
    union {
        f32 m_f[4];
        s32 m_v[4];
    };
};

extern "C" {
void sub_main_003016E0(void *dst, u32 size);
void sub_main_001C3D90();
void sub_main_001C33C4();
u8 sub_main_0050A5F8(Unk_0050A5F8_Work *work, Unk_0050A5F8_Source *source, u32 *size, s32 *kind, s32 *flag,
                     Unk_0050A5F8_Found *found);
u8 sub_main_0050A554(u8 *data, u32 size, s32 *kind);
s32 sub_main_001C54C8(u8 *data, u32 size, s32 *kind, u8 *out, u32 *a4, u32 *a5, u32 *a6);
}

#endif
