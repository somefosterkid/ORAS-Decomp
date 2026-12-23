#ifndef UNK_MAIN_TEXDESC_00396130_H
#define UNK_MAIN_TEXDESC_00396130_H

#include "types.h"
#include "Unk_main_vtable_005DD974.h"

// Width, height and two format words, set as one value.
struct Unk_main_texsize_00396130 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    Unk_main_texsize_00396130() {}
    Unk_main_texsize_00396130(u32 a, u32 b, u32 c, u32 d) : m_0(a), m_4(b), m_8(c), m_C(d) {}
};

// The description sub_main_00396130 builds (defaults, then an optional caller copy) and dispatches on m_0.
struct Unk_main_texdesc_00396130 {
    u8 m_0;
    Unk_main_texsize_00396130 m_size;
    u32 m_14;
    u32 m_18[6];
    u32 m_30;
    u32 m_34;
    u32 m_38;
    u8 m_3C;
    u32 m_40;
    f32 m_44;
    f32 m_48;

    Unk_main_texdesc_00396130()
        : m_0(0), m_size(0x80, 0x100, 0x10000, 0x2000000), m_14(0), m_30(0), m_38(1), m_3C(4), m_40(1),
          m_44(0.0f), m_48(1.0f) {
        m_34 = 0;
        m_18[0] = 0;
        m_18[1] = 0;
        m_18[2] = 0;
        m_18[3] = 0;
        m_18[4] = 0;
        m_18[5] = 0;
    }
};

// Built by the m_0 == 2 arm for sub_main_00166284.
struct Unk_main_desc2_00396130 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    bool m_10;
    bool m_11;
    f32 m_14;
    bool m_18;

    Unk_main_desc2_00396130() : m_10(false), m_11(true), m_14(0.0f), m_18(false) {}
};

// Built by the m_0 == 0 arm for sub_main_00166004.
struct Unk_main_desc0_00396130 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    bool m_18;
    bool m_19;

    Unk_main_desc0_00396130() : m_18(false), m_19(true) {}
};

// What the three creators return; only its address is used here.
class Unk_main_tex_00396130;

class Unk_main_texholder_00396130 {
public:
    u8 m_0[0x20];
    Unk_main_tex_00396130 *m_20;
    u32 m_24;
};

extern "C" {
void sub_00145334(void *dst, const void *src, u32 size);
Unk_main_tex_00396130 *sub_main_00166284(const Unk_main_desc2_00396130 *desc, Unk_main_vtable_005DD974 *heap);
Unk_main_tex_00396130 *sub_main_00166004(const Unk_main_desc0_00396130 *desc, Unk_main_vtable_005DD974 *heap);
void sub_main_00165F5C(Unk_main_tex_00396130 **tex, Unk_main_vtable_005DD974 *heap, s32 a2);
Unk_main_tex_00396130 *sub_main_00395FF8(Unk_main_texholder_00396130 *self, Unk_main_vtable_005DD974 *heap,
                                        const Unk_main_texdesc_00396130 *desc);
}

#endif
