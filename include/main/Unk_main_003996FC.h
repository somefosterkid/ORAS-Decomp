#ifndef MAIN_UNK_MAIN_003996FC_H
#define MAIN_UNK_MAIN_003996FC_H
#include "types.h"

// Names are guesses: only the offsets and the vtable slot are the game's.
struct Unk_main_003996FC_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
    Unk_main_003996FC_Color() {}
    Unk_main_003996FC_Color(f32 r_, f32 g_, f32 b_, f32 a_) : r(r_), g(g_), b(b_), a(a_) {}
};

// one 0x174-byte material record
struct Unk_main_003996FC_Material {
    u8 unk_0[0x118];
    s32 m_colorIndex118[6];
    u32 m_color130[6];
    u8 unk_148[0x2C];
};

class Unk_main_003996FC {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(u32 matIdx, u32 colorIdx, const Unk_main_003996FC_Color& color);

    u8 unk_4[0x64];
    u32** m_colorTables68;
    Unk_main_003996FC_Material* m_materials6C;
};

#endif
