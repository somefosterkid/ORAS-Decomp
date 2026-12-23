#ifndef MAIN_UNK_TEXUNITSTATE00310C80_H
#define MAIN_UNK_TEXUNITSTATE00310C80_H
#include "types.h"
#include "nw_gfx_ResPtr.h"

// Records used by code.bin 0x00310C80 (names are guesses; offsets are the game's).
namespace nw { namespace gfx {

struct Unk_TexUnitWords00310C80 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_address[6];   // +0x1c
    u32 m_34;
};

struct Unk_TexUnitMode00310C80 {
    u8 m_0[8];
    u32 m_8;
};

struct Unk_TexUnitDst00310C80 {
    u8 m_0[0xc];
    ResPtr<Unk_TexUnitMode00310C80> m_c;
    Unk_TexUnitWords00310C80 m_words;   // +0x10
    u32 m_size;                         // +0x48
};

struct Unk_TexUnitImage00310C80 {
    u8 m_0[0xc];
    ResPtr<u8> m_data;      // +0x0c
    u8 m_10[8];
    void *m_buffer;         // +0x18
};

struct Unk_TexUnitSrc00310C80 {
    u8 m_0[0x18];
    u32 m_18;
    u32 m_1c;
    u8 m_20[8];
    u32 m_28;
    u8 m_2c[8];
    s32 m_34;
    ResPtr<Unk_TexUnitImage00310C80> m_images[6];   // +0x38
};

} }

#endif
