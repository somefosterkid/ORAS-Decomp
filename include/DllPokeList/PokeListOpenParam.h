#ifndef G6_DLLPOKELIST_POKELISTOPENPARAM_H
#define G6_DLLPOKELIST_POKELISTOPENPARAM_H
#include "types.h"
// g6t900: the 0x28-byte parameter block DllPokeList 0x0000D6CC fills on its stack and passes to import 0x74C
// together with the target object; the field meanings are not known, only the widths the game stores.
struct PokeListOpenParam {
    u8 m_00;
    u8 m_pad01[3];
    u32 m_04;       // the value 0x7D48(mode 2) returns
    u8 m_08;
    bool m_09;
    u8 m_pad0a[2];
    void *m_0c;     // &owner->m_dc
    u32 m_10;       // owner->m_3c
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    void *m_20;     // the record at +0x129a0 of the shared work
    u32 m_24;
};
// the large shared work whose +0x129a0 record D6CC hands on
struct PokeListSharedWork {
    u8 m_pad0[0x129a0];
    u8 m_129a0[4];
};
struct PokeListSharedHolder {
    PokeListSharedWork *m_00;
};
struct PokeListTargetCtx {
    u8 m_pad0[0x1c];
    PokeListSharedHolder *m_1c;
};
// the object D6CC opens the block on (only +0x14 is read)
struct PokeListOpenTarget {
    u8 m_pad0[0x14];
    PokeListTargetCtx *m_14;
};
// the mode source at owner +0x90 (D6CC reads the kind byte +0x24 and the value +0x5c)
struct PokeListModeSource {
    u8 m_pad0[0x24];
    u8 m_kind;      // +0x24
    u8 m_pad25[0x37];
    u32 m_5c;
};
// the owner D6CC runs on: +0x3c, +0x90, +0xdc
struct PokeListOpenOwner {
    u8 m_pad0[0x3c];
    u32 m_3c;
    u8 m_pad40[0x50];
    PokeListModeSource *m_90;
    u8 m_pad94[0x48];
    u32 m_dc;
};
#endif
