//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00362D5C.cpp
// file: src/main/unsorted/sub_00362D5C__0x00362D5C.cpp
// All struct, member and helper names are guesses unless the game's type information has them.
#include "types.h"
#include "main/upstream/sub_00362D5C_classes.h"

//! 0x00362D5C sub_00362D5C
extern "C" void sub_0013D2D8(void*, void*, u32);
extern "C" void* sub_004C8CE0(void*, u32);
extern "C" void sub_004195F4(void*, void*, s32);
static inline void Draw(void* item, u32 kind, void* target) {
    void* found = sub_004C8CE0(item, kind);
    if (found != 0) {
        sub_004195F4(found, target, -1);
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}

extern "C" void sub_00362D5C(Unk_Screen_sub_00362D5C* self, u32 row, u32 kind, u32 value) {
    void* target = self->holder->Get();
    sub_0013D2D8(self->unk_30, target, value);
    Draw(self->rows[row].item, kind, target);
}

