// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000D371C.cpp
// file: src/main/unsorted/f_DllField_000D371C__DllField_0x000D371C.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_000D371C.h"
// All names are guesses; only the offsets, the values and the calls are the game's.

//! DllField:0x000D371C f_DllField_000D371C
struct Unk_Pane;
extern "C" {
void f_DllField_00074630(Unk_DllField_SwayCard_f_DllField_000D371C* card, u32 a1, u32 a2, u32 a3);
u32 f_DllField_000698DC(Unk_DllField_SwayCard_f_DllField_000D371C* card);
void f_DllField_000697F0(Unk_DllField_SwayCard_f_DllField_000D371C* card, u32 a1);
void f_DllField_000699C4(Unk_DllField_SwayCard_f_DllField_000D371C* card, u32 a1);
bool f_DllField_00001260(void* parts, u32 a1);
bool f_DllField_000016F0(void* parts, u32 a1);
void f_DllField_00003990(void* parts, u32 a1);
Unk_DllField_Vec_f_DllField_000D371C f_DllField_00073FD0(Unk_DllField_SwayCard_f_DllField_000D371C* card, u32 a1, u32 a2);
Unk_Pane* f_DllField_00001300(void* parts, u32 a1);
void f_DllField_000735FC(Unk_Pane* pane, const Unk_DllField_Vec_f_DllField_000D371C* place);
}
static void StopPart(Unk_DllField_SwayCard_f_DllField_000D371C* card, u32 part) {
    if (f_DllField_000016F0(card->parts, part)) {
        f_DllField_00003990(card->parts, part);
    }
}
static void MovePart(Unk_DllField_SwayCard_f_DllField_000D371C* card, u32 part, const Unk_DllField_Vec_f_DllField_000D371C& place) {
    f_DllField_000735FC(f_DllField_00001300(card->parts, part), &place);
}
extern "C" bool f_DllField_000D371C(Unk_DllField_SwayCard_f_DllField_000D371C* card) {
    switch (card->state) {
    case 0:
        f_DllField_00074630(card, 0, 0, 1);
        f_DllField_000697F0(card, f_DllField_000698DC(card));
        if (card->speed <= 0.0f) {
            card->speed = -2.0f;
            f_DllField_000699C4(card, 0);
        } else {
            card->speed = 2.0f;
            f_DllField_000699C4(card, 1);
        }
        card->running = true;
        card->state++;
        break;
    case 1:
        if (f_DllField_00001260(card->parts, 0)) {
            StopPart(card, 0);
            card->state = 0;
            card->running = false;
            return false;
        }
        break;
    }
    f32 speed = card->speed;
    Unk_DllField_Vec_f_DllField_000D371C place = f_DllField_00073FD0(card, 0, 8);
    bool turn = false;
    place.x += speed;
    if (speed < 0.0f && place.x < -140.0f) {
        turn = true;
        place.x = -140.0f;
    } else if (speed > 0.0f && place.x > 140.0f) {
        turn = true;
        place.x = 140.0f;
    }
    MovePart(card, 8, place);
    if (turn) {
        card->speed = -card->speed;
        if (card->speed > 0.0f) {
            f_DllField_000699C4(card, 1);
        } else {
            f_DllField_000699C4(card, 0);
        }
    }
    return true;
}
