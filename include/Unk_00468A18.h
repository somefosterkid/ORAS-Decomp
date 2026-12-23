#ifndef INCLUDE_UNK_00468A18_H
#define INCLUDE_UNK_00468A18_H
#include "types.h"

// objects of 0x00468A18: splits one data block into several QR symbols (structured append)

struct Unk_00468A18_Level {
    u8 m_0;  // mask
    u8 m_1;  // error correction level
};

struct Unk_00468A18_Data {
    s32 m_0;  // size
    u8 *m_4;  // bytes
};

struct Unk_00468A18_Symbol {
    s32 m_0;   // index, from 1
    s32 m_4;   // number of symbols
    u8 m_8;    // parity
    u32 m_c;   // version
    u32 m_10;
    s32 m_14;  // data size
    u8 *m_18;  // data
    u32 m_1c;
    u32 m_20;
    Unk_00468A18_Level m_24;
    Unk_00468A18_Level m_26;
    u8 m_28[3];
    u8 m_2b;   // data mode
    u8 m_2c;   // parity
};

struct Unk_00468A18_Out {
    s32 m_0;  // number of symbols
    Unk_00468A18_Symbol *m_4;
    Unk_00468A18_Data m_8;
    u8 m_10;  // split method
};

struct Unk_00468A18_In {
    s32 m_0;  // data size
    const u8 *m_4;
    u32 m_8;  // version
    s32 m_c;  // number of symbols
    u32 m_10;
    u8 m_14;  // error correction level
};

struct Unk_00468A18 {
    u8 m_0[0x180];
    char m_180[0x1b];  // error text
};

#endif
