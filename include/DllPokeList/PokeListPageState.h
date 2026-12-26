#ifndef INCLUDE_DLLPOKELIST_POKELISTPAGESTATE_H
#define INCLUDE_DLLPOKELIST_POKELISTPAGESTATE_H

#include "types.h"
#include "proto/sub_DllPokeList_00000264.h"

// the page list state (+0x1c of the cursor)
struct PokeListPageState {
    union {
        u8 m_bytes[0x4b];  // +0x40: page of each slot, +0x43: selection of each page (8 slots)
        struct {
            u8 m_00[0x28];
            s8 m_28;  // +0x28: what slot 7 shows (0x2B08)
            u8 m_29[0x3];
            u16 m_2c;  // +0x2c: an item number (0x8AB8)
            u8 m_2e[0x12];
            u8 m_slotPage[3];  // +0x40
            u8 m_page[8];      // +0x43: the page of each party slot
        };
    };
    u16 m_4c;  // +0x4c: an item number (0x8AB8)
    u8 unk_4e[0xe];
    struct PokeListTimer *m_5c;  // +0x5c: the time left (0xE4FC)
    void *m_60;  // +0x60: what a changed form is reported to (0x5314)
    // the page of party slot i (+0x43); an out-of-range slot asserts and reads slot 0
    u8 &Page(u32 i)
    {
        if (i >= 8) {
            sub_DllPokeList_00000264(0, 0, 0);
            i = 0;
        }
        return m_page[i];
    }
    // the party slot showing page p; 9 = none (asserts)
    void SetSlotPage(u32 k, u8 page)
    {
        m_slotPage[k] = page;
    }
    u8 FindSlot(u32 p)
    {
        for (u8 i = 0; i < 8; i += 1) {
            if (m_page[i] == p) {
                return i;
            }
        }
        sub_DllPokeList_00000264(0, 0, 0);
        return 9;
    }
};

#endif
