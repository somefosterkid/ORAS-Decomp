// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0008BD94.cpp
// file: src/main/unsorted/f_DllBattle_0008BD94__DllBattle_0x0008BD94.cpp
#include "types.h"
#include "DllBattle/upstream/f_DllBattle_0008BD94.h"

// Pieces of the battle. All names are guesses.

struct Btl_MonCtx;
extern "C" {
}

//! DllBattle:0x0008BD94 f_DllBattle_0008BD94
extern "C" void f_DllBattle_00001C50(void*, Vec3_f_DllBattle_0008BD94*, u32);
extern "C" void f_DllBattle_0008BD94(void* in, void* work, const Unk_Args_8BD94* args) {
    Unk_View_8BD94* me = static_cast<Unk_View_8BD94*>(work);
    u32 slot = args->slot;
    Vec3_f_DllBattle_0008BD94 from;
    Vec3_f_DllBattle_0008BD94 to;
    f_DllBattle_00001C50(in, &from, 1);
    f_DllBattle_00001C50(in, &to, 1);
    s32 count = me->counts[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor_8BD94* actor = me->lists[slot][i];
        if (actor != 0) {
            Unk_Line_8BD94* line = &actor->line;
            line->from = from;
            line->to = to;
        }
    }
}
