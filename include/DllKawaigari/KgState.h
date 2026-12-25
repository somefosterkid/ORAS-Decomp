#ifndef DLLKAWAIGARI_KGSTATE_H
#define DLLKAWAIGARI_KGSTATE_H

#include "DllKawaigari/KgEyeFit.h"
#include "types.h"

// One found face as the recognition leaves it; 100 bytes each. Names are guesses.
struct KgFoundFace {
    u8 m_unk00[8];
    s16 m_x0;             // 0x8
    u8 m_unk0a[8];
    s16 m_x1;             // 0x12
    u8 m_unk14[8];
    s16 m_y1;             // 0x1c
    u8 m_unk1e[8];
    s16 m_y0;             // 0x26
    u8 m_unk28[0x58 - 0x28];
    s16 m_unk58;          // 0x58
    s16 m_rect[4];        // 0x5a
    s16 m_unk62;          // 0x62
};

// The picture as the detector takes it (0000A430): size, then the planes. m_4 is 1 and m_6 is 0x20 where 0000288C
// fills it; that function's stack frame gives the size.
struct KgSourceImage {
    u16 m_width;
    u16 m_height;
    s16 m_4;
    s16 m_6;
    const u8 *m_planes[3];
};

// The input picture scaled to at most 640 x 480 by 00007BB0
struct KgInput {
    u8 m_unk00[4];
    u8 m_4;
    s16 m_width;          // 0x6
    s16 m_height;         // 0x8
    s32 m_scale;          // 0xc: 8.8 fixed point
    KgImage *m_image;     // 0x10
};

struct KgMark {
    s16 m_x;
    s16 m_y;
};

// The big work area the module allocates. The names are guesses.
struct KgWork {
    u8 m_unk00[0x8bf8c];
    s16 m_used[20];              // 0x8bf8c: one flag per face
    u8 m_eyeTemplate[95 * 38];   // 0x8bfb4: 95 x 38 image of the template
    u8 m_eyeImages[6][95 * 38];  // 0x8cdce: pictures of the eye search, bound by 000054E0
    u8 m_unk9226a[0xa22f2 - 0x9226a];
    KgMark m_marks[20][45];      // 0xa22f2: 45 marks per face, -1 when empty
    u8 m_unka3102[0xa37bc - 0xa3102];
    s16 m_selected;       // 0xa37bc: -1 when no face is chosen
    KgInput m_input;      // 0xa37c0
    u8 m_unka37d4[0xee7e0 - 0xa37d4];
    s16 m_count;          // 0xee7e0
    u16 m_unkee7e2;
    KgFoundFace m_faces[20]; // 0xee7e4
    u8 m_detector[1];        // 0xeefb4: work area of the detector (0000A430), size not known
};

struct KgState {
    u16 m_0;
    u16 m_flags;          // 0x2
    u8 m_unk04[8];
    KgWork *m_work;       // 0xc
};

extern "C" KgState *data_DllKawaigari_000F1BE8;

#endif
