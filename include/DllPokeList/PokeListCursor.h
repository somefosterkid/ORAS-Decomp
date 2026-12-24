#ifndef INCLUDE_DLLPOKELIST_POKELISTCURSOR_H
#define INCLUDE_DLLPOKELIST_POKELISTCURSOR_H

#include "types.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "DllPokeList/PokeListWork.h"
#include "DllPokeList/Unk_DllPokeList_ListParam.h"
#include "Unk_DllKawaigari_Slots.h"
#include "DllContest/Unk_DllContestUi.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5A9C.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"
#include "main/Unk_003B62C8.h"

// the page list state (+0x1c of the cursor)
struct PokeListPageState {
    union {
        u8 m_bytes[0x4b];  // +0x40: page of each slot, +0x43: selection of each page (8 slots)
        struct {
            u8 m_00[0x40];
            u8 m_slotPage[3];  // +0x40
            u8 m_page[8];      // +0x43: the page of each party slot
        };
    };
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

// the list cursor / step menu the DllPokeList state steps run on (g6t1104: one class; was also typed
// Unk_DllPokeList_StepMenu (5724/8C88) and Unk_sub_DllPokeList_00007BDC_Arg0 / 00008A40_Arg0)
struct PokeListCursor {
    u8 m_pad0[0xc];
    u32 m_c;                    // +0xc: the list view handle
    void *m_10;                 // +0x10: the message window the last step waits on (0xC5CC, 0xCD24)
    u8 m_pad14[8];
    PokeListPageState *m_1c;    // +0x1c: the page list state
    u8 m_pad20[4];
    PokeListWork *m_24;         // +0x24: the work (+0x3c / +0x40 list views)
    u8 m_28;                    // +0x28: a slot was chosen (0xC0C4 state 3)
    u8 m_29;                    // +0x29: the chosen page
    u8 m_pad2a[0x6];
    u8 m_30;                    // +0x30: a swap is in progress
    u8 m_31;                    // +0x31: the page being moved (7 = cancelled)
    u8 m_pad32;
    u8 m_33;                    // +0x33: the join step has a choice to run (0x2FB8)
    u8 m_34;                    // +0x34: the choice (0, 1; 3 = none)
    u8 m_35;
    u8 m_36;                    // +0x36: the step result code the state steps leave (2, 0xa)
    u8 m_pad37;
    union {
        struct {
            Unk_DllPokeList_Pair m_38;  // +0x38
            s32 m_40;                   // +0x40: the step counter
        };
        struct {
            u32 m_join38;
            Unk_DllPokeList_WordPair m_joinPair;  // +0x3c: the join operator keeps its pair one word later
        };
        struct {
            u32 m_pos38;
            Unk_DllPokeList_Pair m_pos3c;  // +0x3c: state start 0x2830 keeps a float pair one word later
            s32 m_44;                      // +0x44: its step counter
        };
    };
};

// code.bin / DllPokeList functions the cursor calls
u32 sub_004C6564(PokeListCursor *a0);
#include "proto/sub_004C6594.h"
void *sub_004C6588(Unk_sub_004C6588_Arg0 *a0);
u32 f_DllPokeList_00007D48(PokeListPageState *a0, s32 a1);
Unk_main_vtable_005DE8D4 *sub_DllPokeList_00007D08(PokeListPageState *a0, u32 a1, u32 a2);

#endif
