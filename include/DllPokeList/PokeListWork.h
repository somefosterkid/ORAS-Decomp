#ifndef INCLUDE_DLLPOKELIST_POKELISTWORK_H
#define INCLUDE_DLLPOKELIST_POKELISTWORK_H

#include "types.h"

// the work area the PokeList step classes keep at +0x24 (only the used offsets are known)
struct PokeListFlags {
    u8 unk_0[0x3c];
    u8 m_3c;
};

struct PokeListWork {
    u8 unk_0[0x3c];
    PokeListFlags* m_3c;
    u8 unk_40[0x18];
    void* m_58;
};

extern "C" void* sub_00139C3C();
extern "C" int sub_00421684(void* a);
extern "C" int sub_0012C924(void* a);
extern "C" void sub_0033CA44(void* a);

#endif
