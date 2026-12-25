#ifndef INCLUDE_UNK_STREAMBUFFERING_00336794_H
#define INCLUDE_UNK_STREAMBUFFERING_00336794_H

#include "types.h"

// one buffered region of a stream channel
struct Unk_StreamRegion {
    u32 m_0;    // first sample
    u32 m_4;    // size in bytes (sub_main_003314B4 turns it into samples)
    u8 unk_8[9];
    u8 m_11;    // state
    u8 unk_12[6];
};
struct Unk_StreamRegionPair {
    Unk_StreamRegion m_regions[2];
};
struct Unk_StreamData {
    u8 unk_0[8];
    s32 m_8;    // channel count
};
struct Unk_StreamBuffering {
    Unk_StreamRegionPair m_pairs[6];
    u8 unk_120[0x10];
    bool m_130;
    bool m_131;
    bool m_132;
    u8 unk_133[0x69];
    void (*m_19c)(Unk_StreamBuffering *self, s32 event, void *arg);
    void *m_1a0;
    Unk_StreamData *m_1a4;
};
struct Unk_StreamBufferingOwner {
    u8 unk_0[0xc];
    Unk_StreamBuffering *m_c;
};

#endif
