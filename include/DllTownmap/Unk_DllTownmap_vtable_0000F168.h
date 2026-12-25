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

// what the worker was made with (the name is a guess)
struct Unk_DllTownmap_Param {
    u8 pad_0[0x20];
    s8 m_20;  // state
    u8 pad_21;
    s16 m_22;
};

// the worker's step: what it was made with and which step runs next (the name is a guess)
struct Unk_DllTownmap_Step {
    Unk_DllTownmap_Param* m_param;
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

// the 12 bytes at +0x4C of the worker, set together by DllTownmap:0x000017E8 (member names are guesses)
struct Unk_DllTownmap_Request {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u32 m_8;
};

// Object of 0x70 bytes made by Unk_DllTownmap_vtable_0000F488::vf2; only the offsets are the game's.
struct Unk_DllTownmap_vtable_0000F168 {
    Unk_DllTownmap_vtable_0000F168(void* param, const TownmapShared* shared) {
        m_3c.Set(shared->m_base + 0x13140, shared->m_table);
        m_44 = shared->m_1f0;
        m_48 = 0;
        m_58 = 0;
        m_5c = 1;
        m_4c.m_0 = 0;
        m_4c.m_2 = 0;
        m_4c.m_3 = 0;
        m_4c.m_4 = 0;
        m_4c.m_5 = 0;
        m_4c.m_8 = 0;
        m_buf18 = 0;
        m_1c = 0;
        m_step.m_param = static_cast<Unk_DllTownmap_Param*>(param);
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
    Unk_DllTownmap_Request m_4c;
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
