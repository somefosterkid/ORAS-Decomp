//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllHologramMail/unsorted/f_DllHologramMail_00008A58.cpp
// file: src/main/unsorted/f_DllHologramMail_00008A58__DllHologramMail_0x00008A58.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"
#include "DllHologramMail/upstream/f_DllHologramMail_00008A58_classes.h"

//! DllHologramMail:0x00008A58 f_DllHologramMail_00008A58
extern "C" u32 f_DllHologramMail_000001C8(u32 id);
static void Clear(Unk_Mail* me, void* value) { me->unk_830C->unk_90 = value; }

static void CloseEntries(Unk_Mail* me) {
    for (u32 i = 0; i < me->count; i++) {
        if (me->entries[i].item != 0) {
            delete me->entries[i].item;
            me->entries[i].item = 0;
        }
    }
}

extern "C" void f_DllHologramMail_00008A58(Unk_Mail* me) {
    if (me->unk_831C != 0) {
        delete me->unk_831C;
        me->unk_831C = 0;
    }
    if (me->unk_8300 != 0) {
        delete me->unk_8300;
        me->unk_8300 = 0;
    }
    Clear(me, 0);
    CloseEntries(me);
    if (me->unk_8304 != 0) {
        delete me->unk_8304;
        me->unk_8304 = 0;
    }
    f_DllHologramMail_000001C8(0x10);
}

