#ifndef INCLUDE_MAIN_UNK_QUADIMAGE_H
#define INCLUDE_MAIN_UNK_QUADIMAGE_H
#include "types.h"

// moved out of Unk_ScreenQuad.h: files that include Unk_main_small_00353EDC.h cannot include that one
struct Unk_QuadTexture;
namespace nw { namespace gfx { class ResTexture; } }

struct Unk_QuadTextureOwner {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual Unk_QuadTexture *GetTexture();
};

struct Unk_QuadImage {
    u32 m_0;
    u8 m_4;
    u8 m_5[3];
    s32 m_8;
    u8 m_c[0x8];
    s32 m_14;  // +0x14: the GL texture format (code.bin 0x00371088)
    u8 m_18[0x4];
    Unk_QuadTextureOwner *m_1c;
    nw::gfx::ResTexture *m_20;  // +0x20: the texture drawn into it (code.bin 0x00372C84)
    u8 m_24[0x1c];
};

void sub_00176C10(Unk_QuadImage *image, f32 *left, f32 *top, f32 *right, f32 *bottom);
#endif
