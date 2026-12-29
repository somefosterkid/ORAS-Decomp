// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_00010704.cpp
// file: src/main/unsorted/f_DllSangoZukan_00010704__DllSangoZukan_0x00010704.cpp
#include "types.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_00010704.h"

// The map, data and process of the Pokedex. All names are guesses.

struct Z_MapPane;

extern "C" {
}

struct Z_Heap;

extern "C" void* f_DllSangoZukan_00000210(u32 size, Z_Heap* heap);

inline void* operator new(__typeof__(sizeof(0)) size, Z_Heap* heap) throw() {
    return f_DllSangoZukan_00000210(size, heap);
}

extern "C" {
u32 f_DllSangoZukan_00000648();
void f_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
u32 f_DllSangoZukan_00000928(void* dex, u32 a, u32 language, u32 b);
u32 f_DllSangoZukan_00000930(void* dex, u32 language, u32 a);
bool f_DllSangoZukan_00000938(void* dex, u32 a, u32 language, u32 b);
u32 f_DllSangoZukan_00000940(void* dex, u32 a);
u32 f_DllSangoZukan_00000948(void* dex);
bool f_DllSangoZukan_00000950(void* dex, u32 a);
}

extern "C" {
}

//! DllSangoZukan:0x00010704 f_DllSangoZukan_00010704
static void Count(Z_Data* me) {
    me->count = me->size / 2888;
    if (me->count > 180) {
        f_DllSangoZukan_000002B0(0, 0, 0);
    }
}

extern "C" u32 f_DllSangoZukan_00010704(Z_Data* me) {
    void* dex = me->root->save->dex;
    me->list = new (me->heap) t_DllSangoZukan_00000920(f_DllSangoZukan_00000648(), dex, me->heap, 1, 1);
    Count(me);
    Z_SaveRoot_f_DllSangoZukan_00010704* root = me->root;
    t_DllSangoZukan_00000920* list = me->list;
    void* save = root->save->dex;
    u32 language = list->language;
    me->local_max = 211;
    me->local_seen = f_DllSangoZukan_00000928(save, 1, language, 0);
    me->local_caught = f_DllSangoZukan_00000930(save, language, 1);
    me->local_done = f_DllSangoZukan_00000938(save, 1, language, 0);
    me->all_max = 721;
    me->all_seen = f_DllSangoZukan_00000940(save, 0);
    me->all_caught = f_DllSangoZukan_00000948(save);
    me->all_done = f_DllSangoZukan_00000950(save, 0);
    me->step = (me->step + 1) % 12;
    return 0;
}
