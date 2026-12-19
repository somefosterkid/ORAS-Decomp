#ifndef INCLUDE_DLLPOKELIST_POKELISTWORK_H
#define INCLUDE_DLLPOKELIST_POKELISTWORK_H

#include "types.h"

// the work area the PokeList step classes keep at +0x24 (only the used offsets are known)
// the pane-animation part at +0xc of the list view (DllPokeList 0x590C stops it: 0x1A4(part, 0), 0x1C4(part))
struct PokeListFlagsAnim {
    u8 unk_0[0x20];
    void *m_20[4];  // +0x20 (view +0x2c): per-row parts; 8C88 tests each, row 2 also takes the slot calls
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

// the +0x8 owner of the work: 8C88 hands its +0x4 word to sub_DllPokeList_000005B4
struct PokeListWorkOwner {
    u32 unk_0;
    void *m_4;
};

// the pane set at +0x14 of the work (sub_DllPokeList_0000029C / 000001CC / 000003E4 / 000006CC take its address)
struct PokeListPaneSet {
    u8 unk_0[0x28];
};

struct PokeListWork {
    u8 unk_0[0x8];
    PokeListWorkOwner *m_8;
    u8 unk_c[0x8];
    PokeListPaneSet m_14;
    PokeListFlags* m_3c;
    PokeListFlags* m_40;  // +0x40: the second view (8C88 drives its +0xc part like m_3c's)
    u8 unk_44[0xe];
    u8 m_52[3];  // +0x52: row flags 8C88 copies from the setup record; [2] (+0x54) is also set to 1 by the OperatorBase::vf8 of the 12A84/12AB0/12ADC operators
    u8 unk_55[0x3];
    void* m_58;
};

extern "C" void* sub_00139C3C();
extern "C" int sub_00421684(void* a);
extern "C" int sub_0012C924(void* a);
extern "C" void sub_0033CA44(void* a);

#endif
