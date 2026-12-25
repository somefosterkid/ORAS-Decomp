// The string buffer that nw::lyt::Drawer (Unk_main_vtable_005DBEB4) draws at 0x00338B84; names are by offset.
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DBEB4_STRING_H
#define INCLUDE_UNK_MAIN_VTABLE_005DBEB4_STRING_H

#include "Unk_main_vtable_005DBEB4.h"
#include "proto/sub_00145334.h"
#include "nw_gfx_FragmentLighting_g6t996.h"

extern const nw::gfx::FloatColor4 data_005B08D8;

struct Unk_DrawerColor {
    u8 r, g, b, a;
};

// only slot 25 is called here
class Unk_DrawerTexObj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual u32 vf25();
};

struct Unk_DrawerTexInfo {
    u32 m_0;
    Unk_DrawerTexObj *m_4;
    u32 m_8;   // texture address
    u32 m_c;   // border colour
    u8 m_10;   // texture format
};

struct Unk_DrawerGlyph {
    Unk_Vec4f m_0;
    Unk_DrawerColor m_10;
    Unk_DrawerColor m_14;
    Unk_Vec4f m_18;
    Unk_DrawerTexInfo *m_28;
};

struct Unk_DrawerStringBuffer {
    u32 m_0;
    u16 m_4;
    u16 m_6;
    u8 m_8;
    u8 m_9;
    u8 *m_c;    // one bit per glyph: already drawn
    u32 *m_10;  // command words
    u32 m_14;
    u32 m_18;
    s32 m_1c;   // words written
    u32 m_20;
    u32 m_24;
    Unk_DrawerGlyph m_28[1];

    void Push(const u32 *src, u32 size) {
        sub_00145334(m_10 + m_1c, src, size);
        m_1c += size >> 2;
    }
    void Command(u32 value, u32 header) {
        m_10[m_1c] = value;
        m_10[m_1c + 1] = header;
        m_1c += 2;
    }
    void PushQuad() {
        s32 pos = m_1c;
        *reinterpret_cast<nw::gfx::FloatColor4 *>(m_10 + pos) = data_005B08D8;
        m_1c = pos + 4;
    }
};

struct Unk_DrawerStringInfo {
    u8 unk_0[0x18];
    Unk_DrawerColor m_18;
    Unk_DrawerColor m_1c;
    u8 m_20;
    u8 unk_21[0x23];
    Unk_DrawerStringBuffer *m_44;
};

inline u32 Unk_DrawerColorU32(Unk_DrawerColor c) { return (c.r << 24) | (c.g << 16) | (c.b << 8) | c.a; }
inline bool Unk_DrawerColorNe(Unk_DrawerColor a, Unk_DrawerColor b) { return Unk_DrawerColorU32(a) != Unk_DrawerColorU32(b); }

#endif
