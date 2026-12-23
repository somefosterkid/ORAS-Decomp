// code.bin 0x004C9F20: up to eight records, each uploaded as six vertex uniform vectors, after three
// shared vectors and the loop's integer uniform. The class and member names are guesses; the offsets are the game's.
#ifndef MAIN_UNK_MAIN_004C9F20_H
#define MAIN_UNK_MAIN_004C9F20_H

#include "types.h"
#include "MathTypes.h"
#include "main/PicaUniform.h"

struct Unk_main_004C9F20_Record {
    u32 m_00[7];
    Vec3 m_1c;
    u8 m_Type;        // +0x28
    u8 m_29;
    u8 m_Flags;       // +0x2a
    u8 m_2b[5];
    Vec4 m_30;
    Vec4 m_40;
    Vec3 m_50;
    nw::lyt::Vec2 m_5c;
    f32 m_64;
    nw::lyt::Vec2 m_68;
};

struct Unk_main_004C9F20 {
    Unk_main_004C9F20_Record m_Records[8];   // +0x0
    u8 m_380[0x29];
    u8 m_UseShared;                          // +0x3a9
    u8 m_3aa[6];
    u32 m_3b0;
    Vec3 m_3b4;
    Vec3 m_3c0;
    u32 m_3cc;
    u32 m_3d0;
    Vec3 m_3d4;
    u8 m_Count;                              // +0x3e0

    void Upload(PicaWord *&cur, const PicaUniform &loop, const PicaUniform &records, const PicaUniform &first,
                const PicaUniform &second, const PicaUniform &third);
};

#endif
