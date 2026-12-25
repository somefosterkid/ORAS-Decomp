#ifndef INCLUDE_DLLTITLE_UNK_DLLTITLE_VIDEOTEX_H
#define INCLUDE_DLLTITLE_UNK_DLLTITLE_VIDEOTEX_H
// DllTitle 0x0001335C: video frame textures (one or two), their buffers and the owner that allocates them
#include "types.h"
#include "MathTypes.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F100.h"
typedef Unk_DllTitle_vtable_0001F100_Poly Unk_DllTitle_VideoHeap;
struct Unk_DllTitle_VideoInfo {
    u8 unk_0[8];
    s32 m_8;   // +0x8, layout kind
    u8 unk_c[8];
    s32 m_14;  // +0x14, width
    s32 m_18;  // +0x18, height
    u8 unk_1c[8];
    s32 m_24;  // +0x24, rotation
};
struct Unk_DllTitle_VideoImage {
    s32 m_0;        // width
    s32 m_4;        // height
    u32 m_8;        // format
    u32 m_c;        // type
    const void *m_10;  // pixels
};
struct Unk_DllTitle_VideoTex {
    Unk_DllTitle_VideoTex();  // DllTitle:0x00015AE8
    u8 unk_0[0x14];
    Unk_DllTitle_VideoImage m_14;  // +0x14
    u8 unk_28[0x90];
    Mtx44 m_b8;    // +0xb8
    f32 m_f8;      // +0xf8
    u8 m_fc;       // +0xfc
    u8 m_fd;       // +0xfd
    void *m_100;   // +0x100: owned object
};
struct Unk_DllTitle_VideoTexOwner {
    u8 unk_0[4];
    Unk_DllTitle_VideoHeap *m_4;  // +0x4
    u8 unk_8[0x20];
    s32 m_28;  // +0x28
    s32 m_2c;  // +0x2c
};
#endif
