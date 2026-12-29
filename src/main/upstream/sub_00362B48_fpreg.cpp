//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00362B48.cpp
#include "main/upstream/sub_00362B48.h"

//! 0x00362B48 sub_00362B48
extern "C" void sub_00139A34(void*, u32, void*);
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
static void Show(Unk_Holder* holder, void* item, void* text, u32 value, u32 kind) {
    void* target = holder->Get();
    sub_00139A34(text, value, target);
    Draw(item, kind, target);
}
extern "C" void sub_00362B48(Unk_main_Screen_sub_00362B48* self, u32 row, u32 kind, u32 value) {
    Show(self->holder, self->rows[row].item, self->unk_28, value, kind);
}
