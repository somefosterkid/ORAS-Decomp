#ifndef MAIN_UNK_SUB_MAIN_0048CCD0_H
#define MAIN_UNK_SUB_MAIN_0048CCD0_H
#include "types.h"
extern "C" s32 sub_main_0038B600(void *sys, void *obj, u32 a);
extern "C" s32 sub_main_0038B928(void *sys, void *obj, u32 a);
// the pair every bound entry starts with; names are guesses
struct Unk_sub_main_0048CCD0_Slot {
    void *m_0;
    void *m_4;
    void Apply(void *sys, s32 a, s32 b) const {
        if (a != -1) {
            sub_main_0038B600(sys, m_4, a);
        }
        if (b != -1) {
            sub_main_0038B928(sys, m_4, b);
        }
    }
};
struct Unk_sub_main_0048CCD0_Sky {
    u32 unk_0;
    Unk_sub_main_0048CCD0_Slot m_elems[2];  // +0x4
    u8 unk_14[8];
    Unk_sub_main_0048CCD0_Slot m_1c;  // +0x1c
    u8 unk_24[8];
    u8 m_2c;  // +0x2c
};
struct Unk_sub_main_0048CCD0_Part : public Unk_sub_main_0048CCD0_Slot {
    u8 unk_8[0x1c];
};
struct Unk_sub_main_0048CCD0_Parts {
    u8 unk_0[8];
    Unk_sub_main_0048CCD0_Part m_elems[4];  // +0x8
};
struct Unk_sub_main_0048CCD0_Arg0 {
    u32 unk_0;
    Unk_sub_main_0048CCD0_Sky *m_4;
    Unk_sub_main_0048CCD0_Parts *m_8;
    u8 unk_c[0x10];
    u8 m_1c;
    u8 unk_1d[0x23];
    s32 m_40;
};
#endif
