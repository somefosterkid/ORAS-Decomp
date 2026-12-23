#ifndef INCLUDE_MAIN_JPEGSAVE_H
#define INCLUDE_MAIN_JPEGSAVE_H

#include <string.h>
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "main/PointerEval.h"

struct Unk_JpegEncoder;

// {pointer, size} block handed to the encoder
struct Unk_JpegBlock {
    const void* m_0;
    u32 m_4;
};

extern "C" {
u32 sub_main_002CDB34(u32 count);                                                      // work buffer size
bool sub_main_002CD8C0(Unk_JpegEncoder* enc, void* work, u32 workSize, u32 count);     // initialize
void sub_main_002CD9CC(Unk_JpegEncoder* enc, const void* data, u32 size, u32 index);
void sub_main_002CDAA0(Unk_JpegEncoder* enc, const void* data, u32 size);
u32 sub_main_002CDACC(Unk_JpegEncoder* enc, void* dst, u32 dstSize, const void* src, s32 width, s32 height,
                      s32 quality, u8 pattern, u8 sampling, s32 flag);                // encode
s32 sub_main_004B2A1C(Unk_JpegEncoder* enc);                                           // last error
u32 sub_main_002CDB2C(Unk_JpegEncoder* enc, void* dst, u32 dstSize, const void* src, s32 width, s32 height,
                      s32 quality, u8 pattern, u8 sampling, s32 flag, s32 count, u32 type, u32 a, u32 b);  // encode first
u32 sub_main_002CD978(Unk_JpegEncoder* enc, const void* src, s32 width, s32 height, s32 quality, u8 pattern,
                      u8 sampling, s32 flag, u32 type, u32 a);                          // encode next
void sub_main_004E5E14(const PointerStamp* date, char* out, u32 size);
}

// The JPEG encoder object (0x104 bytes). Names guessed from the calls.
struct Unk_JpegEncoder {
    void* m_0;
    s8 m_4;                  // initialized
    u8 m_5[0xb];
    s32 m_10;                // thumbnail width
    s32 m_14;                // thumbnail height
    u8 m_18[0x28];
    const Unk_JpegBlock* m_40;
    const char* m_44;
    u8 m_48[4];
    char m_4c[0x14];
    u8 m_60[0x22];
    u8 m_82;
    u8 m_83;                 // thumbnail sampling
    u8 m_84[0x80];

    Unk_JpegEncoder() { m_4 = 0; }
    ~Unk_JpegEncoder() { m_4 = 0; }
    void Finalize() { m_4 = 0; }

    void SetDateTime(const char* s) {
        if (m_4) {
            memcpy(m_4c, s, sizeof(m_4c));
            m_82 = 1;
            m_4c[sizeof(m_4c) - 1] = 0;
        }
    }
    void SetBlock(const Unk_JpegBlock* b) {
        if (m_4) m_40 = b;
    }
    void SetTitle(const char* s) {
        if (s && m_4) m_44 = s;
    }
    void SetThumbnail(s32 w, s32 h, u8 sampling) {
        if (m_4) {
            m_10 = w;
            m_14 = h;
            m_83 = sampling;
        }
    }
};

// work memory from the shared allocator, given back at scope exit
struct Unk_JpegWork {
    void* m_0;
    Unk_JpegWork(u32 size) { m_0 = (*sub_0040B000())->Alloc(size, 0x20); }
    ~Unk_JpegWork() { (*sub_0040B000())->Free(m_0); }
};

// MCU size of a chroma sampling mode
inline s32 Unk_McuWidth(u8 sampling) {
    switch (sampling) {
    case 1: return 8;
    case 2:
    case 3: return 0x10;
    }
    return 0;
}
inline s32 Unk_McuHeight(u8 sampling) {
    switch (sampling) {
    case 2: return 0x10;
    case 1:
    case 3: return 8;
    }
    return 0;
}
// rounds to the nearest multiple of the MCU size, not above max
inline void Unk_RoundToMcu(s32& v, s32 mcu, s32 max) {
    s32 rem = v % mcu;
    if (rem != 0) {
        if (rem > mcu / 2) {
            v -= rem;
        } else {
            v += mcu - rem;
            while (v > max) v -= mcu;
        }
    }
}

struct Unk_JpegSize {
    s32 m_w;
    s32 m_h;
};

// shared front part of the two objects that write a picture as JPEG
struct Unk_JpegSaverBase {
    u8 m_0[4];
    u8 m_4;                  // pattern
    u8 m_5[3];
    s32 m_8;                 // quality
    s8 m_c;                  // write a thumbnail
    u8 m_d;                  // thumbnail sampling
    u8 m_e[2];
    Unk_JpegSize m_10;       // thumbnail size
    u8 m_18;                 // thumbnail taken from the picture
    u8 m_19[7];
    PointerStamp m_20;       // date
    const void* m_28;        // application data
    u32 m_2c;
    const char* m_30;
    u8 m_34[4];
    u8 m_38[0x40];           // maker note
    u8 m_78;
    u8 m_79;                 // state
    u8 m_7a;                 // retry with lower quality
    u8 m_7b;
    const void* m_7c;        // source picture
};

// one picture (0x0040A8D4)
struct Unk_JpegSaver_0040A8D4 : Unk_JpegSaverBase {
    u8 m_80;                 // sampling
    u8 m_81[3];
    Unk_JpegSize m_84;       // picture size
    void* m_8c;              // output buffer
    u32 m_90;                // output buffer size
    u32 m_94;                // output size

    void Free() {
        if (m_8c) {
            (*sub_0040B000())->Free(m_8c);
            m_8c = 0;
        }
        m_90 = 0;
        m_94 = 0;
    }
};

// two pictures in one file (0x00418BB4)
struct Unk_JpegSaver_00418BB4 : Unk_JpegSaverBase {
    const void* m_80;        // second source picture
    u8 m_84;                 // sampling
    u8 m_85[3];
    Unk_JpegSize m_88;       // picture size
    void* m_90;              // output buffer
    u32 m_94;                // output buffer size
    u32 m_98;                // output size
};

#endif
