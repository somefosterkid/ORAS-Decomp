//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_0002621C.cpp
// file: src/main/unsorted/f_DllSangoZukan_0002621C__DllSangoZukan_0x0002621C.cpp
#include "types.h"
#include "DllSangoZukan/upstream/f_DllSangoZukan_0002621C.h"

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
}

extern "C" {
void f_DllSangoZukan_00000308(u32 a, const Z_Color* color);
Z_Heap* f_DllSangoZukan_000001D0(u32 id);
void f_DllSangoZukan_00000878(void* parts, Z_Heap* heap, Z_Heap* device_heap, void* allocator, void* device_allocator);
u32 f_DllSangoZukan_00000DE8(Z_Game* game);
u32 f_DllSangoZukan_00000DF0(Z_Game* game);
u32 f_DllSangoZukan_00000DF8(Z_Game* game);
u32 f_DllSangoZukan_00000D40(void* pokemon);
u8 f_DllSangoZukan_000004A0(void* dex, u32 species, u32 a);
void f_DllSangoZukan_00000E00(void* dex, void* pokemon);
}

//! DllSangoZukan:0x0002621C f_DllSangoZukan_0002621C
static void Notify(Z_Proc* me) {
    if (me->parent != 0) {
        me->parent->done = 1;
    }
}

static void MakeDeviceAllocator(Z_Proc* me) {
    me->device_allocator = new (me->heap) t_DllSangoZukan_00000218(me->device_heap);
}

extern "C" u32 f_DllSangoZukan_0002621C(Z_Proc* me) {
    Z_Color color(0.0f, 0.0f, 0.0f, 1.0f);
    f_DllSangoZukan_00000308(2, &color);
    Z_Heap* heap = f_DllSangoZukan_000001D0(0x16);
    Z_Heap* device_heap = f_DllSangoZukan_000001D0(0x17);
    me->heap = heap;
    me->device_heap = device_heap;
    me->allocator = new (me->heap) t_DllSangoZukan_00000218(me->heap);
    MakeDeviceAllocator(me);
    f_DllSangoZukan_00000878(me->parts, me->heap, me->device_heap, me->allocator, me->device_allocator);
    Z_Game* game = me->input->game;
    me->unk_48 = f_DllSangoZukan_00000DE8(game);
    me->unk_4C = f_DllSangoZukan_00000DF0(game);
    me->unk_50 = f_DllSangoZukan_00000DF8(game);
    me->game = game;
    me->root = game->root;
    if (me->args != 0 && me->args->kind == 1) {
        void* dex = me->root->save->dex;
        if (f_DllSangoZukan_000004A0(dex, f_DllSangoZukan_00000D40(me->args->pokemon), 0)) {
            me->is_new = false;
        } else {
            u8 value = 1;
            me->is_new = value;
        }
        f_DllSangoZukan_00000E00(dex, me->args->pokemon);
    }
    {  // needed for the match
        s32 variant = me->turn.variant + 1;
        me->turn.variant = variant % 29;
        me->turn.step = 0;
    }
    me->unk_68 = 0;
    me->unk_70 = 1;
    Notify(me);
    me->unk_74 = 0;
    me->unk_78 = 0;
    return 1;
}
