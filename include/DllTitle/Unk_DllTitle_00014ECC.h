#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_00014ECC_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_00014ECC_H
#include "types.h"

// one decoded picture in three planes (Y, U, V); DllTitle:0x0001C6CC deinterlaces one into another
struct Unk_DllTitle_00014ECC_Frame {
    u8 *m_y;
    u8 *m_u;
    u8 *m_v;
    s32 m_strideY;
    s32 m_strideU;
    s32 m_strideV;
    u32 m_width;
    u32 m_height;
    u32 m_20;
    u32 m_24;
    s32 m_format;
};

// a stream's decoder, reached through its vtable slots only
struct Unk_DllTitle_00014ECC_Decoder {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(s32 *count);  // +0x10: decoded units that wait
    virtual void vf5();
    virtual void vf6(Unk_DllTitle_00014ECC_Frame *frame);  // +0x18: the oldest picture
    virtual void vf7();  // +0x1c: drop the oldest unit
};

struct Unk_DllTitle_00014ECC_Rec {
    u8 unk_0[8];
    s32 m_8;
    u8 unk_C[0x1c];

    // units the stream hands out at a time (kinds 0 and 1: pairs)
    s32 Step() const { return (m_8 == 0 || m_8 == 1) ? 2 : 1; }
};

struct Unk_DllTitle_00014ECC_Entry {
    Unk_DllTitle_00014ECC_Decoder *m_0;
    const Unk_DllTitle_00014ECC_Rec *m_4;
    u8 *m_8;     // picture memory the converter writes to
    s32 m_c;     // its line length in pixels
    u8 m_10;     // 1: converted
};

// pictures waiting for the YUV converter; filled and emptied by different threads
struct Unk_DllTitle_00014ECC_Queue {
    void *m_0;   // deinterlacer
    u8 m_4;      // colour coefficient set
    u8 m_5;      // 1: linear output, else 8x8 blocks
    u8 m_6;      // 1: deinterlace
    u8 m_7;      // 1: a conversion runs
    Unk_DllTitle_00014ECC_Entry m_8[4];
    volatile u32 m_58;  // written
    volatile u32 m_5c;  // read
    double m_60; // ticks of the last pass
    u32 Count() const { return m_58 - m_5c; }
    const Unk_DllTitle_00014ECC_Entry &At(u32 i) const { return m_8[(m_5c + i) & 3]; }
    u32 CountDone() const {
        u32 done = 0;
        u32 n = Count();
        for (u32 i = 0; i < n; i++) {
            if (At(i).m_10 == 1) {
                done++;
            }
        }
        return done;
    }
};

struct Unk_DllTitle_00014ECC {
    u8 unk_0[0xc];
    volatile s32 m_c;  // state, written by the worker thread too
    u8 unk_10[0xc];
    u32 m_1c;
    u8 m_20[8];        // event of the worker thread
    u8 unk_28[8];
    u64 m_30[2][16];
    u8 unk_130[8];
    s64 m_138;         // microseconds, added up with m_140
    s64 m_140;
    u64 m_148;
    s64 m_150;         // microseconds at the start
    Unk_DllTitle_00014ECC_Queue m_158;
    u8 unk_1C0[0x130];
    s32 m_2f0;         // streams
    Unk_DllTitle_00014ECC_Decoder *m_2f4[8];
    Unk_DllTitle_00014ECC_Rec m_314[8];
    u8 unk_454[0x20];
    s32 m_474[2];      // stream in use per kind, -1: none
    s32 m_47c[2];
    s32 m_484[2];

    const Unk_DllTitle_00014ECC_Rec *GetRec(s32 i) const { return i < m_2f0 ? &m_314[i] : 0; }
};
#endif
