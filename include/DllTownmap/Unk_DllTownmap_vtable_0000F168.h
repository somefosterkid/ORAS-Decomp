#ifndef DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F168_H
#define DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F168_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

// Shared state the town map objects read: a base pointer at +0, a table at +0x120, a word at +0x1F0.
struct TownmapShared {
    u8* m_base;
    u8 unk_04[0x11C];
    u8 m_table[0xD0];
    u32 m_1F0;
};

// Object of 0x70 bytes made by Unk_DllTownmap_vtable_0000F488::vf2; only the offsets are the game's.
struct Unk_DllTownmap_vtable_0000F168 {
    Unk_DllTownmap_vtable_0000F168(float f, const TownmapShared* shared) {
        m_3C = shared->m_base + 0x13140;
        m_40 = shared->m_table;
        m_44 = shared->m_1F0;
        m_48 = 0;
        m_58 = 0;
        m_5C = 1;
        m_4C = 0;
        m_4E = 0;
        m_4F = 0;
        m_50 = 0;
        m_51 = 0;
        m_54 = 0;
        m_buf18 = 0;
        m_1C = 0;
        m_f4 = f;
        m_38 = 0;
        m_6C = 0;
        m_state = 0;
        m_10 = 1;
    }
    virtual ~Unk_DllTownmap_vtable_0000F168();
    typedef int (Unk_DllTownmap_vtable_0000F168::*StepFn)();
    float m_f4;
    int m_state;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    u8* m_buf18;
    u32 m_1C;
    Unk_main_vtable_005DD490 m_heap;
    u8 m_38;
    u8* m_3C;
    const u8* m_40;
    u32 m_44;
    u8 m_48;
    u8 unk_49[3];
    u16 m_4C;
    u8 m_4E;
    u8 m_4F;
    u8 m_50;
    u8 m_51;
    u32 m_54;
    u32 m_58;
    u8 m_5C;
    u8 unk_5D[0xF];
    u8 m_6C;
    static const StepFn s_steps[];
};

// the host's +0x1C points at the shared state
struct TownmapHost {
    u8 unk_00[0x1C];
    TownmapShared* m_shared;
};
TownmapHost* sub_001E7CDC(void* a0);
void* sub_001235A8(u32 size, void* heap);
u32 sub_0033D7C4(u8* a0);
void sub_003680C0(void* dst, void* src);

#endif
