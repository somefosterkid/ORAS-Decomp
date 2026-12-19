#ifndef INCLUDE_DLLPOKELIST_POKELISTCURSOR_H
#define INCLUDE_DLLPOKELIST_POKELISTCURSOR_H

#include "types.h"
#include "proto/sub_DllPokeList_00000264.h"
#include "DllPokeList/PokeListLayoutView.h"
#include "Unk_DllKawaigari_Slots.h"
#include "DllContest/Unk_DllContestUi.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5A9C.h"
#include "DllBattleMatch/Unk_DllBattleMatch_vtable_0001EEE0.h"
#include "main/Unk_003B62C8.h"

// the object that owns the pane layout (+0x3c of the page holder)
struct PokeListPageHolder {
    u8 m_pad0[0x3c];
    PokeListLayoutView *m_3c;
};

// the page list state (+0x1c of the cursor)
struct PokeListPageState {
    u8 m_bytes[0x4b];  // +0x40: page of each slot, +0x43: selection of each page (8 slots)
    // the page of party slot i (+0x43); an out-of-range slot asserts and reads slot 0
    u8 &Page(u32 i)
    {
        if (i >= 8) {
            sub_DllPokeList_00000264(0, 0, 0);
            i = 0;
        }
        return m_bytes[0x43 + i];
    }
};

struct PokeListCursor {
    u8 m_pad0[0x1c];
    PokeListPageState *m_1c;
    u8 m_pad20[4];
    PokeListPageHolder *m_24;
    u8 m_28;
    u8 m_29;
};

// code.bin / DllPokeList functions the cursor calls
u32 sub_004C6564(PokeListCursor *a0);
#include "proto/sub_004C6594.h"
void *sub_004C6588(Unk_sub_004C6588_Arg0 *a0);
u32 f_DllPokeList_00007D48(PokeListPageState *a0, s32 a1);
Unk_main_vtable_005DE8D4 *sub_DllPokeList_00007D08(PokeListPageState *a0, u32 a1, u32 a2);

#endif
