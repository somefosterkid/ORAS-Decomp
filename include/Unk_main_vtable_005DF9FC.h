#ifndef UNK_MAIN_VTABLE_005DF9FC_H
#define UNK_MAIN_VTABLE_005DF9FC_H

#include "types.h"

// Names are guesses; offsets are the game's.
class Unk_main_vtable_005DF9FC {
public:
    virtual ~Unk_main_vtable_005DF9FC();

    u32 m_4;
    void* m_8;
    void* m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;  // +0x18, classgrow: game access sites
    u16 m_1c;  // +0x1c, classgrow: game access sites
    u16 m_1e;  // +0x1e, classgrow: game access sites
    u16 m_20;  // +0x20, classgrow: game access sites
    u16 m_22;  // +0x22, classgrow: game access sites
    u8 unk_24[0x4];
};

#endif
