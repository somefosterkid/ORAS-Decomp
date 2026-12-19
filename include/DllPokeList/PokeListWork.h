#ifndef INCLUDE_DLLPOKELIST_POKELISTWORK_H
#define INCLUDE_DLLPOKELIST_POKELISTWORK_H

#include "types.h"

// the work area the PokeList step classes keep at +0x24 (only the used offsets are known)
// the pane-animation part at +0xc of the list view (DllPokeList 0x590C stops it: 0x1A4(part, 0), 0x1C4(part))
struct PokeListFlagsAnim {
    u8 m_bytes[0x30];
};

struct PokeListFlags {
    u8 unk_0[0xc];
    PokeListFlagsAnim m_c;  // +0xc
    u8 m_3c;
    u8 unk_3d[0x87];
    u8 m_c4;  // +0xc4: cleared when the swap is cancelled (0x590C)
    u8 unk_c5[0x1f];
    u32 m_e4;  // +0xe4: handle passed to sub_DllPokeList_0000040C by the 0x3424 step
};

struct PokeListWork {
    u8 unk_0[0x3c];
    PokeListFlags* m_3c;
    u8 unk_40[0x14];
    u8 m_54;  // set to 1 by the OperatorBase::vf8 of the 12A84/12AB0/12ADC operators
    u8 unk_55[0x3];
    void* m_58;
};

extern "C" void* sub_00139C3C();
extern "C" int sub_00421684(void* a);
extern "C" int sub_0012C924(void* a);
extern "C" void sub_0033CA44(void* a);

#endif
