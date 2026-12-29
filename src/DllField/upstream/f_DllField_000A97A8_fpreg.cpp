//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000A97A8.cpp
// file: src/main/unsorted/f_DllField_000A97A8__DllField_0x000A97A8.cpp
// Class names from the game's type information where there is a namespace; all other names are guesses.
#include "types.h"
#include "DllField/upstream/f_DllField_000A97A8_classes.h"

//! DllField:0x000A97A8 f_DllField_000A97A8
extern "C" {
extern const u32 data_DllField_000FBA60[];
extern const u32 data_DllField_000FBA70[];
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00073D18(void* a0, void* a1, u32 a2, const void* a3, u32 a4);
void f_DllField_00002C70(void* a0, u32 a1, u32 a2);
void f_DllField_00002C88(void* a0, u32 a1, u16 a2);
void f_DllField_00001030(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
}
static u32* Put(Unk_Page_f_DllField_000A97A8* me, u32* at, u32 line) {
    if (at > &me->lines[31]) {
        f_DllField_00000330(0, 0, 0);
        return at;
    }
    *at = line;
    return at + 1;
}

extern "C" void f_DllField_000A97A8(Unk_Page_f_DllField_000A97A8* me, const Unk_Command_f_DllField_000A97A8* command) {
    const Unk_Card* card = &command->card;
    Unk_Words* words = me->owner->words;
    f_DllField_00073D18(me, words, 0, command->name, command->unk_2D);
    f_DllField_00002C70(words, 1, card->unk_0);
    f_DllField_00002C88(words, 2, card->unk_2);
    f_DllField_00001030(words, 3, card->unk_4, 3, 0, 1);
    if (card->unk_7 >= 100) {
        f_DllField_00001030(words, 4, 99, 2, 0, 1);
    } else {
        f_DllField_00001030(words, 4, card->unk_7, 2, 0, 1);
    }
    u32* at = me->lines;
    at = Put(me, at, 0x5B);
    if (card->unk_5 >= 3) {
        at = Put(me, at, 0x5F);
    } else {
        at = Put(me, at, data_DllField_000FBA60[card->unk_5]);
    }
    if (card->unk_6 != 0) {
        if (card->unk_7 < 60) {
            at = Put(me, at, 0x60);
        } else {
            at = Put(me, at, 0x61);
        }
        if (card->unk_8 >= 6) {
            f_DllField_00000330(0, 0, 0);
            return;
        }
        at = Put(me, at, data_DllField_000FBA70[card->unk_8]);
    } else {
        if (card->unk_7 < 10) {
            at = Put(me, at, 0x62);
        } else {
            at = Put(me, at, 0x63);
        }
    }
    Put(me, at, 0x69);
}

