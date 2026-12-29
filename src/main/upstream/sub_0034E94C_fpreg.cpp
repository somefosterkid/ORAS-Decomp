//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_0034E94C.cpp
// file: src/main/unsorted/sub_0034E94C__0x0034E94C.cpp
// The same shape as 0x0034E848 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "main/upstream/sub_0034E848_classes.h"

//! 0x0034E94C sub_0034E94C
extern "C" Unk_Pane34E848* sub_004C8CE0(void* layout, u32 id);
static bool Change(Unk_Pane34E848* pane, u8 state) {
    u8 now = pane->bytes[0];
    now %= 3;
    bool changed = now != state;
    pane->bytes[2] = pane->bytes[2] | changed;
    return changed;
}

static void SetState(Unk_Pane34E848* pane, u8 state) {
    if (Change(pane, state)) {
        pane->bytes[0] = pane->bytes[0] / 3 * 3 + state;
    }
}

extern "C" void sub_0034E94C(Unk_Owner34E848* me) {
    SetState(sub_004C8CE0(me->layout, 0x50), 1);
    SetState(sub_004C8CE0(me->layout, 0x52), 1);
}

