#ifndef UNK_MAIN_TEX_0030E12C_H
#define UNK_MAIN_TEX_0030E12C_H
#include "types.h"

// Texture resource as sub_main_0030E12C reads it: a flag word and a self-relative reference at +0x1c.
class Unk_main_tex_00396130 {
public:
    u32 m_flags;
    u32 m_4[6];
    s32 m_1c;
};

// Optional texture pointer: the 8-byte record filled by sub_main_00310960 and copied by sub_main_0016C00C.
struct Unk_main_texopt_0030E12C {
    Unk_main_tex_00396130 *m_0;
    u8 m_4;
    Unk_main_texopt_0030E12C() {}
    Unk_main_texopt_0030E12C(Unk_main_tex_00396130 *tex, u8 valid) : m_0(tex), m_4(valid) {}
};

#endif
