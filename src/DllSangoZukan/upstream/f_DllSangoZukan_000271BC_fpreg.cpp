//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000271BC.cpp
// file: src/main/unsorted/f_DllSangoZukan_000271BC__DllSangoZukan_0x000271BC.cpp
#include "types.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_000271BC.h"

// The Pokedex's reel of pictures and icons. Class names are the game's where known; every other name is a guess.

//! DllSangoZukan:0x000271BC f_DllSangoZukan_000271BC
extern "C" void* f_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" void f_DllSangoZukan_0001177C(Unk_DllSangoZukan_Reel* me, Unk_DllSangoZukan_Entry_f_DllSangoZukan_000271BC* entry, s32 a, s32 b, void* view);
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSangoZukan_00000210(size, heap); }
static Unk_DllSangoZukan_Entry_f_DllSangoZukan_000271BC* EntryAt(Unk_DllSangoZukan_Reel* me, s32 number) {
    if (me->count < number) return 0;
    return &me->entries[number - 1];
}
extern "C" u32 f_DllSangoZukan_000271BC(Unk_DllSangoZukan_Reel* me) {
    {  // needed for the match
        Unk_DllSangoZukan_LoaderSetup setup;
        setup.heap = me->heap;
        setup.unk_4 = me->unk_C;
        setup.unk_8 = me->unk_10;
        setup.count = 6;
        setup.unk_10 = me->data->unk_28;
        me->loader = new (me->heap) t_DllSangoZukan_00028414(setup);
    }
    me->count = me->data->count;
    me->entries = me->data->entries;
    Unk_DllSangoZukan_Entry_f_DllSangoZukan_000271BC* entry = 0;
    if (me->count >= 1) entry = me->entries;
    f_DllSangoZukan_0001177C(me, entry, 0, 0, me->slots[0].view);
    me->slots[0].target = 0;
    me->slots[0].index = 0;
    me->slots[0].place = 1.0f;
    me->slots[0].used = entry != 0;
    entry = EntryAt(me, 2);
    f_DllSangoZukan_0001177C(me, entry, 1, 1, me->slots[1].view);
    me->slots[1].target = 1;
    me->slots[1].index = 1;
    me->slots[1].place = 0.0f;
    me->slots[1].used = entry != 0;
    entry = EntryAt(me, 3);
    f_DllSangoZukan_0001177C(me, entry, 2, 2, me->slots[2].view);
    me->slots[2].target = 2;
    me->slots[2].index = 2;
    me->slots[2].place = -1.0f;
    me->slots[2].used = entry != 0;
    me->position = 1.0f;
    me->direction = 1;
    me->position = me->data->position;
    me->step = (me->step + 1) % 12;
    return 0;
}
