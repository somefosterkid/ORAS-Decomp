#ifndef MAIN_UNK_MAIN_0048DCD4_VIEW_H
#define MAIN_UNK_MAIN_0048DCD4_VIEW_H

#include "types.h"
#include "Vec3.h"

// The rectangle handed to the view's slots 0x50 and 0x54 (near, far corners; names are guesses)
struct Unk_main_0048DCD4_Rect {
    f32 m_00;
    f32 m_04;
    f32 m_08;
    f32 m_0C;
};

// The object sub_main_0048DCD4 sets up (class name unknown): a flag byte, a flag word and a 3x4 matrix.
class Unk_main_0048DCD4_View {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(s32 value);
    virtual void vf44();
    virtual void vf48(s32 value);
    virtual void vf4C();
    virtual void vf50(s32 index, s32 arg, Unk_main_0048DCD4_Rect *rect);
    virtual void vf54(s32 index, s32 arg, Unk_main_0048DCD4_Rect *rect);

    // out of line (src/main/removed): armlink inlined "strb r1, [r0, #0x14c]" and the caller keeps the u8 narrowing
    void Set14C(u8 value);

    u8 m_04[0xE0];
    u32 m_E4;
    u8 m_E8[0x18];
    f32 m_100[3][4];
    u8 m_130[0x1C];
    u8 m_14C;
};

// The first argument of sub_main_0048DCD4
struct Unk_main_0048DCD4_Arg0 {
    u32 m_00;
    Unk_main_0048DCD4_View *m_04;
};

// The second argument
struct Unk_main_0048DCD4_Arg1 {
    u32 m_00;
    f32 m_04;
};

#endif
