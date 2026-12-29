//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuTexts.cpp
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/MenuTexts.h"

// What the battle menus write about moves and HP (guesses).

extern "C" {
extern const Unk_DllBattle_MoveSlot data_DllBattle_000DAF5C[];
u32 f_DllBattle_00000440(u32);
u8 f_DllBattle_000009A8(u32, u32);
u32 f_DllBattle_00001660(void*, u32);
void f_DllBattle_00001728(void*, void*, u32, u32);
u32 f_DllBattle_00056AF4(void*, u32);
u32 f_DllBattle_00056F24(void*, u32);
u32 f_DllBattle_00056F68(void*, u32);
void f_DllBattle_000582DC(void*, void*, u32, u32);
void f_DllBattle_000A3EFC(void*);
void f_DllBattle_000A4164(void*);
void f_DllBattle_000A42B8(void*);
}

//! DllBattle:0x00056E98 f_DllBattle_00056E98
extern "C" void f_DllBattle_00056E98(Unk_DllBattle_MoveList* me) {
    void* strings = data_DllBattle_00104BC8.strings;
    f_DllBattle_000016B8(me->texts, me->layout_E0, 0x12, strings, 0xC);
    for (u8 i = 0; i < 5; i++) {
        f_DllBattle_000016B8(me->texts, me->layout_E0, data_DllBattle_000DAF5C[i].word, strings, 0);
        f_DllBattle_000016B8(me->texts, me->layout_E0, data_DllBattle_000DAF5C[i].label, strings, 0x4A);
    }
}

static void* File(Unk_Menu* me) {
    void* files = me->files;
    u32 file = data_DllBattle_00104BC8.third;
    if (file == 0xFFFF) {
        file = me->third;
    }
    return f_DllBattle_00000508(files, file);
}

static void Kind(Unk_DllBattle_MoveList* me, u32 move, u32 pane) {
    if (me->special_FB != 0) {
        void* layout = me->layout_E0;
        u32 color = f_DllBattle_00001660(me->unk_FC, move);
        void* to = f_DllBattle_00001020(layout, pane);
        Unk_TextColor made;
        f_DllBattle_00001668(&made, File(me), color);
        f_DllBattle_00064AAC(to, 0, &made);
    } else {
        f_DllBattle_000582DC(me, me->layout_E0, pane, f_DllBattle_00000440(move));
    }
}

//! DllBattle:0x00056B08 f_DllBattle_00056B08
extern "C" void f_DllBattle_00056B08(Unk_DllBattle_MoveList* me, u32 i) {
    const Unk_DllBattle_MoveSlot* slot = &data_DllBattle_000DAF5C[i];
    u32 move;
    u8 left;
    u8 most;
    if (i != 4) {
        void* pokemon = me->pokemon_F4;
        move = f_DllBattle_00056AF4(pokemon, slot->slot);
        left = f_DllBattle_00056F68(pokemon, slot->slot);
        most = left + f_DllBattle_00056F24(pokemon, slot->slot);
    } else {
        move = me->last_F8;
        left = f_DllBattle_000009A8(move, 0);
        most = left;
    }
    f_DllBattle_00001728(me->texts, me->layout_E0, slot->name, move);
    me->v14(me->layout_E0, slot->left, left, 2, 1, 1);
    me->v14(me->layout_E0, slot->most, most, 2, 1, 1);
    Kind(me, move, slot->kind);
}

