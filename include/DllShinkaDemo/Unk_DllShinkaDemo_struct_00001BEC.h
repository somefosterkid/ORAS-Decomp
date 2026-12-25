// layoutunify (g6t833): one object, seen by 16 game functions (parameter cluster of sub_DllShinkaDemo_00002EC0); 32-bit layout: at least 0x3C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLSHINKADEMO_STRUCT_00001BEC_H
#define INCLUDE_UNK_DLLSHINKADEMO_STRUCT_00001BEC_H

#include "types.h"

// the two words of a state function, as the module's table holds them
struct Unk_DllShinkaDemo_Func {
    u32 m_0;
    u32 m_4;
};
extern Unk_DllShinkaDemo_Func data_DllShinkaDemo_00004008;

// the pending state at +0x18: a step and the next state function
struct Unk_DllShinkaDemo_Next {
    s32 m_0;
    Unk_DllShinkaDemo_Func m_4;
};

struct Unk_DllShinkaDemo_struct_00001BEC {
    u8 unk_0[0x4];
    void *m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    // +0x10: the running state, also copied as one 8-byte value from the state table
    union {
        u64 m_state10;
        struct {
            u32 m_10;
            u32 m_14;
        };
        Unk_DllShinkaDemo_Func m_func10;  // the two words as one value
    };
    union {
        struct {
            s32 m_18;
            u32 m_1c;  // +0x1c, classgrow: game access sites
            u32 m_20;  // +0x20, classgrow: game access sites
        };
        Unk_DllShinkaDemo_Next m_next;  // the same three words, assigned as a whole (DllShinkaDemo:0x00001FE8)
    };
    u32 m_24;  // +0x24, classgrow: game access sites
    u8 m_28;  // +0x28, classgrow: game access sites
    u8 unk_29[0x7];
    u8 m_30;  // +0x30, classgrow: game access sites
    u8 m_31;  // +0x31, classgrow: game access sites
    u8 unk_32[0x2];
    u32 m_34;  // +0x34, classgrow: game access sites
    u16 m_38;  // +0x38, classgrow: game access sites
    u8 m_3a;  // +0x3a, classgrow: game access sites
    u8 unk_3B[0x1];
};

#endif
