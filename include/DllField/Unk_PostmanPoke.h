#ifndef DLLFIELD_UNK_POSTMANPOKE_H
#define DLLFIELD_UNK_POSTMANPOKE_H

#include "types.h"

// Names and fields are guesses; only offsets are from the binary.
struct Unk_PostmanOwner {          // the m_c/m_10 lookup result
    u8 m_pad00[0x4C];
    u32 m_4c;                      // packed yyyymmdd
};

struct Unk_PostmanPokeData {       // the second lookup result
    u8 m_pad00[0x3C];
    u16 m_3c;
    u16 m_3e;
    u8 m_pad40[0x28];
    u8 m_68;
    u8 m_69;
};

struct Unk_PostmanPokeObj {
    virtual void v00();
    virtual void v01();
    virtual void v02();            // +0x8
};

struct Unk_PostmanWorld {
    u8 m_pad00[0x129A0];
    u8 m_129a0;
    u8 m_pad129a1[0x13648 - 0x129A1];
    u8 m_13648;
};

struct Unk_PostmanHost {
    Unk_PostmanWorld* m_world;     // +0x00
    u8 m_pad04[0x10];
    void* m_14;                    // +0x14
};

#endif
