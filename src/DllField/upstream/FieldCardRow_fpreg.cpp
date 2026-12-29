//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldCardRow.cpp
#include "types.h"
#include "DllField/upstream/FieldCardRow.h"

extern "C" {
s32 f_DllField_00001268(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00001270(void* a0, s32 a1, u32 a2);
}

static void SetSpeed(Unk_DllField_TitleCard_FieldCardRow* card, s32 id) {
    f_DllField_00001270(card->unk_4->unk_0, id, 0x10000);
}
//! DllField:0x00073794 f_DllField_00073794
extern "C" Unk_DllField_CardRow* f_DllField_00073794(Unk_DllField_TitleCard_FieldCardRow* card, const u32* key, bool load) {
        Unk_DllField_CardRow* found = 0;
        u32 wanted = *key;
        for (s32 i = 0; i < 7; ++i) {
            if (card->unk_C[i].unk_0 == wanted) {
                found = &card->unk_C[i];
                if (found->unk_10 == -1 && load) {
                    found->unk_10 = f_DllField_00001268(card->unk_4->unk_0, card->unk_4->unk_10, found->unk_8, 1, 0);
                    SetSpeed(card, found->unk_10);
                }
                break;
            }
        }
        return found;
}
