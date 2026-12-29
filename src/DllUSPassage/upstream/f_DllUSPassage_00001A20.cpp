// from lovinitvernon/oras-decomp (CC0), src/DllUSPassage/unsorted/f_DllUSPassage_00001A20.cpp
// file: src/main/unsorted/f_DllUSPassage_00001A20__DllUSPassage_0x00001A20.cpp
// Steps of field and network events. All names are guesses.
#include "types.h"
#include "Vec3.h"
#include "DllUSPassage/upstream/f_DllUSPassage_00001A20_classes.h"

//! DllUSPassage:0x00001A20 f_DllUSPassage_00001A20
extern "C" {
Unk_RoomPart* f_DllUSPassage_000001A4(void*);
void f_DllUSPassage_000001F4(void*, u32, void*, s32, void*);
void* f_DllUSPassage_0000023C(u32, void*);
void* f_DllUSPassage_00000244(void*);
void f_DllUSPassage_0000024C(void*, void*, void*, u32, void*);
void f_DllUSPassage_00000214(void*, void*, void*, u32, Unk_RoomModel**, u32, const Unk_RoomSetup&);
void f_DllUSPassage_0000021C(void*, Unk_RoomModel*, u32);
void f_DllUSPassage_00000224(void*, Unk_RoomModel*, u32);
void f_DllUSPassage_000001BC(Unk_RoomModel*, const void*);
void f_DllUSPassage_0000153C(Unk_FameRoom*);
extern const u32 data_DllUSPassage_00000040[];
}
static inline void* MakeAnime(void* heap) {
    void* anime = f_DllUSPassage_0000023C(0x1C, heap);
    if (anime != 0) {
        anime = f_DllUSPassage_00000244(anime);
    }
    return anime;
}

static void LoadAnime(Unk_FameRoom* me, void* anime, u32 kind) {
    Unk_RoomGame* game = me->m_game;
    f_DllUSPassage_0000024C(me->m_archive, game->m_heaps.unk_8, game->m_heaps.unk_0, kind, anime);
}

extern "C" void f_DllUSPassage_00001A20(Unk_FameRoom* me) {
    Unk_RoomPart* part = f_DllUSPassage_000001A4(me->m_game);
    void* scene = part->m_scene;
    {  // needed for the match
        Unk_RoomGame* game = me->m_game;
        f_DllUSPassage_000001F4(me->m_archive, 0, game->m_heaps.unk_8, -1, game->m_heaps.unk_0);
    }
    me->m_animes[0] = MakeAnime(me->m_heap);
    LoadAnime(me, me->m_animes[0], 2);
    me->m_animes[1] = MakeAnime(me->m_heap);
    LoadAnime(me, me->m_animes[1], 0);
    {  // needed for the match
        Unk_RoomSetup setup;
        setup.unk_0 = 2;
        Unk_RoomHeaps* heaps = &me->m_game->m_heaps;
        f_DllUSPassage_00000214(me->m_archive, heaps->unk_8, heaps->unk_0, 1, &me->m_model, 0, setup);
    }
    f_DllUSPassage_0000021C(scene, me->m_model, 0);
    f_DllUSPassage_00000224(scene, me->m_model, 0);
    me->m_model->vf16(1);
    me->m_model->vf18(1);
    f_DllUSPassage_000001BC(me->m_model, data_DllUSPassage_00000040);
    f_DllUSPassage_0000153C(me);
}

