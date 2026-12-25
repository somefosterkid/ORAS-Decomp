#ifndef DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F168_H
#define DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F168_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

// Shared state the town map objects read: a base pointer at +0, a table at +0x120, a word at +0x1F0.
struct TownmapShared {
    u8* m_base;
    void* m_4;  // +0x4: width from 5 function(s)
    u8 unk_8[0x10];
    void* m_18;  // +0x18: width from 5 function(s)
    void* m_1c;  // +0x1c: width from 4 function(s)
    u32 m_20;  // +0x20: width from 1 function(s)
    u32 m_24;  // +0x24: width from 1 function(s)
    f32 m_28;  // +0x28: width from 1 function(s)
    u8 unk_2C[0xc];
    u8 m_38;  // +0x38: width from 3 function(s)
    u8 unk_39[0xf];
    u8 m_48;  // +0x48: width from 1 function(s)
    u8 unk_49[0x17];
    u8 m_60;  // +0x60: width from 1 function(s)
    u8 unk_61[0xbf];
    u8 m_table[0xD0];
    u32 m_1f0;
};

// the worker's step: what it was made with and which step runs next (the name is a guess)
struct Unk_DllTownmap_Step {
    void* m_param;
    int m_state;
};

// the two words at +0x3C of the worker, stored together
struct Unk_DllTownmap_Source {
    u8* m_data;
    const u8* m_table;
    Unk_DllTownmap_Source() {}
    void Set(u8* data, const u8* table) {
        m_data = data;
        m_table = table;
    }
};

// Object of 0x70 bytes made by Unk_DllTownmap_vtable_0000F488::vf2; only the offsets are the game's.
struct Unk_DllTownmap_vtable_0000F168 {
    Unk_DllTownmap_vtable_0000F168(void* param, const TownmapShared* shared) {
        m_3c.Set(shared->m_base + 0x13140, shared->m_table);
        m_44 = shared->m_1f0;
        m_48 = 0;
        m_58 = 0;
        m_5c = 1;
        m_4c = 0;
        m_4e = 0;
        m_4f = 0;
        m_50 = 0;
        m_51 = 0;
        m_54 = 0;
        m_buf18 = 0;
        m_1c = 0;
        m_step.m_param = param;
        m_38 = 0;
        m_6c = 0;
        m_step.m_state = 0;
        m_10 = 1;
    }
    virtual ~Unk_DllTownmap_vtable_0000F168();
    typedef int (Unk_DllTownmap_vtable_0000F168::*StepFn)();
    Unk_DllTownmap_Step m_step;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u8* m_buf18;
    u32 m_1c;
    Unk_main_vtable_005DD490 m_heap;
    u8 m_38;
    Unk_DllTownmap_Source m_3c;
    u32 m_44;
    u8 m_48;
    u8 unk_49[3];
    u16 m_4c;
    u8 m_4e;
    u8 m_4f;
    u8 m_50;
    u8 m_51;
    u32 m_54;
    u32 m_58;
    u8 m_5c;
    u8 unk_5D[0x3];
    u8 m_60;  // +0x60: width from 1 function(s)
    u8 unk_61[0xb];
    u8 m_6c;
    static const StepFn s_steps[];
};

// the host's +0x1C points at the shared state
struct TownmapHost {
    void* m_0;  // +0x0: width from 3 function(s)
    void* m_4;  // +0x4: width from 5 function(s)
    u8 unk_8[0x10];
    void* m_18;  // +0x18: width from 5 function(s)
    TownmapShared* m_shared;
};
TownmapHost* sub_001E7CDC(void* a0);
#include "proto/sub_001235A8.h"
u32 sub_0033D7C4(u8* a0);
void sub_003680C0(void* dst, void* src);

#endif
