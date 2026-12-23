#ifndef MAIN_UNK_TEXTDRAW_003A44C4_H
#define MAIN_UNK_TEXTDRAW_003A44C4_H
#include "types.h"
// Names are guesses; only the fields sub_main_003A44C4 touches.
struct Unk_TextColor8 {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
};
struct Unk_TextPair {
    s32 m_0;
    s32 m_4;
};
struct Unk_TextPos {
    f32 x;
    f32 y;
};
struct Unk_TextFont;
struct Unk_TextRec {
    u8 m_0[0x18];
    Unk_TextColor8 m_18;
    u8 m_1c[8];
    Unk_TextPair m_24;
    Unk_TextPos m_2c;
    u8 m_34[8];
    Unk_TextFont *m_3c;
    s32 m_40;
    s32 m_44;
    u8 m_48[0x18];
};
class Unk_TextDrawer {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s32 a);
    virtual void vf4();
    virtual void vf5(s32 a);
};
class Unk_TextSource {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u8 *vf4();
};
struct Unk_TextSourceHolder {
    u8 m_0[0x1c];
    Unk_TextSource *m_1c;
};
struct Unk_TextMtx {
    f32 m[3][4];
};
struct Unk_TextWork {
    u8 m_0[0xc];
    Unk_TextSourceHolder *m_c;
    u8 m_10[0x600 - 0x10];
    Unk_TextMtx m_600;
    u8 m_630[0x10];
    Unk_TextMtx m_640;
    Unk_TextFont *m_670;
    u8 m_674[0x68c - 0x674];
    Unk_TextDrawer m_68c;
    u8 m_690[0xd24 - 0x690];
    s32 m_d24;
    u8 m_d28[0x10];
    Unk_TextPair m_d38;
};
struct Unk_TextSurface {
    Unk_TextWork *m_work;
};
struct Unk_TextGlobals {
    u8 m_0[0x48];
    Unk_TextSurface *m_48;
};
#endif
