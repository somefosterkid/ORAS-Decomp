// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000D309C.cpp
// file: src/main/unsorted/f_DllField_000D309C__DllField_0x000D309C.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_000D309C.h"
// All names are guesses: only the offsets, the values and the calls are the game's.

//! DllField:0x000D309C f_DllField_000D309C
struct Unk_Pane;

extern "C" {
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
u32 f_DllField_000698DC(void* a0);
void f_DllField_000697F0(void* a0, u32 a1);
void f_DllField_000699C4(void* a0, u32 a1);
bool f_DllField_00001260(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_00073FD0(Unk_DllField_Vec* out, void* a0, u32 a1, u32 a2);
Unk_Pane* f_DllField_00001300(void* a0, u32 a1);
void f_DllField_000735FC(Unk_Pane* a0, const Unk_DllField_Vec* a1);
}

static void StopPart(Unk_DllField_SwayCard* card, u32 id) {
    if (f_DllField_000016F0(card->model, id)) {
        f_DllField_00003990(card->model, id);
    }
}

static void PutPart(Unk_DllField_SwayCard* card, u32 id, const Unk_DllField_Vec* place) {
    f_DllField_000735FC(f_DllField_00001300(card->model, id), place);
}

// Lets a part of the card sway between two borders until its motion has ended.
extern "C" u32 f_DllField_000D309C(Unk_DllField_SwayCard* card) {
    switch (card->step) {
    case 0:
        f_DllField_00074630(card, 0, 1, 1);
        f_DllField_000697F0(card, f_DllField_000698DC(card));
        if (card->speed <= 0.0f) {
            card->speed = -4.0f;
            f_DllField_000699C4(card, 0);
        } else {
            card->speed = 4.0f;
            f_DllField_000699C4(card, 1);
        }
        card->active = 1;
        card->step++;
        break;
    case 1:
        if (f_DllField_00001260(card->model, 1)) {
            StopPart(card, 1);
            card->step = 0;
            card->active = 0;
            return 0;
        }
        break;
    }
    f32 speed = card->speed;
    Unk_DllField_Vec place;
    f_DllField_00073FD0(&place, card, 0, 8);
    bool turned = false;
    place.x += speed;
    if (speed < 0.0f && place.x < -140.0f) {
        turned = true;
        place.x = -140.0f;
    } else if (speed > 0.0f && place.x > 140.0f) {
        turned = true;
        place.x = 140.0f;
    }
    PutPart(card, 8, &place);
    if (turned) {
        card->speed = -card->speed;
        if (card->speed > 0.0f) {
            f_DllField_000699C4(card, 1);
        } else {
            f_DllField_000699C4(card, 0);
        }
    }
    return 1;
}
