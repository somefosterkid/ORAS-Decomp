#ifndef INCLUDE_MAIN_SLOTCHAINOWNER_H
#define INCLUDE_MAIN_SLOTCHAINOWNER_H

#include "types.h"

// One 0x64-byte record of a chain table; m_next links to the next record (0xFFFF ends the chain).
struct SlotChainRecord {
    u8 unk_0[0x4];
    u16 m_next;
    u8 unk_6[0x5E];
};

struct SlotChainTable {
    u8 unk_0[0x70];
    SlotChainRecord *m_records;
};

// Per-slot state, 8 bytes each.
struct SlotChainState {
    s32 m_value;
    u32 m_extra;
};

class SlotChainOwner {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0C();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1C();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2C();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3C();
    virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4C();
    virtual void vf_50(); virtual void vf_54();
    virtual s32 GetCount();
    virtual s32 GetTarget();

    u8 unk_4[0x24];
    SlotChainTable *m_table;
    u8 unk_2C[0x128];
    SlotChainState *m_states;
};

#endif
