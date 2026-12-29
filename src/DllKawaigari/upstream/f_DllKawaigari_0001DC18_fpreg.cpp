//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllKawaigari/unsorted/f_DllKawaigari_0001DC18.cpp
// file: src/main/unsorted/f_DllKawaigari_0001DC18__DllKawaigari_0x0001DC18.cpp
// names in this file are guesses, only the offsets come from the game
#include "types.h"
#include "DllKawaigari/upstream/f_DllKawaigari_0001DC18_classes.h"

//! DllKawaigari:0x0001DC18 f_DllKawaigari_0001DC18
extern "C" void f_DllKawaigari_00000220(void* layout, u32 id, u32 value);
extern "C" void f_DllKawaigari_00000238(void* layout, u32 id, u32 value);
extern "C" void f_DllKawaigari_00000240(u32, u32, u32);
extern "C" void f_DllKawaigari_00000278(void* player, void* target, u32 id, u32 first, u32 second);
extern const u32 data_DllKawaigari_000E126C[3];
extern const u32* const data_DllKawaigari_000E0CA0[0x26];
static void Show(void* layout, u32 pane, bool on) {
    if (on) {
        f_DllKawaigari_00000220(layout, pane, 0);
    } else {
        f_DllKawaigari_00000238(layout, pane, 0);
    }
}

extern "C" void f_DllKawaigari_0001DC18(Unk_Player_f_DllKawaigari_0001DC18* me, u32 id, u32 value) {
    if (id == 0) {
        u32 mode = me->m_mode;
        if (mode == 1) {
            id = 1;
        } else if (mode == 2) {
            id = 2;
        }
        for (u32 i = 0; i < 3; i++) {
            Show(me->m_layout, data_DllKawaigari_000E126C[i], i == mode);
        }
    } else if (id == 0xD || id == 0x11 || id == 0x15) {
        id = me->m_offsets[me->m_mode] + id;
    }
    if (id >= 0x26) {
        f_DllKawaigari_00000240(0, 0, 0);
        return;
    }
    const u32* steps = data_DllKawaigari_000E0CA0[id];
    for (u32 i = 0; steps[i] != 0xCA; i++) {
        f_DllKawaigari_00000278(me->m_player, me->m_target->m_model, steps[i], 1, 1);
    }
    me->m_playing.m_active = 1;
    me->m_playing.m_value = value;
    me->m_playing.m_id = id;
}

