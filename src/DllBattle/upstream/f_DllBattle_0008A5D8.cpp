// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0008A5D8.cpp
// file: src/main/unsorted/f_DllBattle_0008A5D8__DllBattle_0x0008A5D8.cpp
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_0008A5D8.h"

// Pieces of the battle. All names are guesses.

struct Btl_MonCtx;
extern "C" {
}

//! DllBattle:0x0008A5D8 f_DllBattle_0008A5D8
extern "C" void f_DllBattle_00001C50(void*, Vec3_f_DllBattle_0008A5D8*, u32);
extern "C" void f_DllBattle_0008A5D8(void* in, void* work, const Unk_Args_8A5D8* args) {
    Unk_View_8A5D8* me = static_cast<Unk_View_8A5D8*>(work);
    u32 slot = args->slot;
    Vec3_f_DllBattle_0008A5D8 from;
    Vec3_f_DllBattle_0008A5D8 to;
    f_DllBattle_00001C50(in, &from, 1);
    f_DllBattle_00001C50(in, &to, 1);
    s32 count = me->counts[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor_8A5D8* actor = me->lists[slot][i];
        if (actor != 0) {
            Unk_Line_8A5D8* line = &actor->line;
            line->from = from;
            line->to = to;
        }
    }
}
