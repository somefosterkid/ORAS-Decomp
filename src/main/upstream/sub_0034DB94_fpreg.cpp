//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0034DB94.cpp
// file: src/main/unsorted/sub_0034DB94__0x0034DB94.cpp
// Type, field and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "main/upstream/sub_0034DB94_classes.h"

//! 0x0034DB94 sub_0034DB94
extern "C" Unk_Pane_sub_0034DB94* sub_004C8CE0(void* layout, u32 id);
static bool Change(Unk_Pane_sub_0034DB94* pane, u8 state) {
    u8 now = pane->bytes[0];
    now %= 3;
    bool changed = now != state;
    pane->bytes[2] = pane->bytes[2] | changed;
    return changed;
}

static void SetState(Unk_Pane_sub_0034DB94* pane, u8 state) {
    if (Change(pane, state)) {
        pane->bytes[0] = pane->bytes[0] / 3 * 3 + state;
    }
}

extern "C" void sub_0034DB94(Unk_Owner_sub_0034DB94* me) {
    SetState(sub_004C8CE0(me->layout, 0x50), 0);
    SetState(sub_004C8CE0(me->layout, 0x52), 0);
}

