#ifndef DLLBATTLE_BTLFXLINK_H
#define DLLBATTLE_BTLFXLINK_H
#include <stddef.h>
#include "types.h"

struct Unk_DllBattle_FxObj;
struct Unk_main_flow_00111AFC_A0;
struct Unk_DllBattle_Gfx;

// one 0x14-byte part of an FxLink (built by the array constructor sub_DllBattle_00002168, g6t999)
struct Unk_DllBattle_FxLinkPart {
    Unk_DllBattle_FxLinkPart();     // DllBattle:00002168
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};

// the 0xb0-byte link object FxObj::m_418[] points to (built in 0x000817CC; released with sub_DllBattle_000648E8)
struct Unk_DllBattle_FxLink {
#ifdef UNK_DLLBATTLE_FXLINK_CTOR_OUT_OF_LINE
    Unk_DllBattle_FxLink();   // DllBattle:00012E6C
#else
    Unk_DllBattle_FxLink() : m_4(0xFFFF), m_8(0) { m_ac = -1; }
#endif
    static void *operator new(size_t size, Unk_DllBattle_Gfx *gfx) throw();  // inline in Unk_DllBattle_ArgReader.h

    Unk_DllBattle_FxObj* m_0;
    u32 m_4;
    Unk_main_flow_00111AFC_A0* m_8;  // the layout (panes shown with sub_DllBattle_000004D8 in 0x00064604)
    void* m_c;
    void* m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    Unk_DllBattle_FxLinkPart m_2c[6];
    float m_a4;
    float m_a8;
    s32 m_ac;
};

#endif
