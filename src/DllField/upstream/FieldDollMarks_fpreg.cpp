//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldDollMarks.cpp
#include "types.h"
#include "DllField/upstream/FieldDollMarks.h"

extern "C" {
u16* f_DllField_00000A40(u8* a0, u32 a1);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00003DE8(void* a0);
}

extern "C" bool f_DllField_0008BEA4(Unk_DllField_Sounds_FieldDollMarks* sounds, s32 id, u32 key);

static void CloseDolls(Unk_DllField_DollList* list) {
    if (list->unk_80 != 0) {
        list->unk_80->unk_1F = true;
    }
    for (u32 i = 0; i < 3; ++i) {
        Unk_DllField_Doll* doll = list->unk_84[i];
        if (doll != 0) {
            for (u32 j = 0; j < 10; ++j) {
                if (doll->unk_38F0[j] != 0) {
                    f_DllField_00003DE8(doll->unk_38F0[j]);
                }
            }
            doll->unk_38EB = true;
        }
    }
}

static void MarkA(Unk_DllField_DollList* list) {
    u32 i = 0;
    while (i < 3) {
        Unk_DllField_Doll* doll = list->unk_84[i];
        ++i;
        if (doll != 0) {
            doll->unk_38ED = true;
        }
    }
}
//! DllField:0x00070F00 f_DllField_00070F00
extern "C" void f_DllField_00070F00(Unk_DllField_DollOwner* owner) {
    Unk_DllField_DollPage* page = owner->unk_24;
    if (page != 0) {
        page->unk_30 = true;
        if (page->unk_4 != 0) {
            CloseDolls(page->unk_4);
            MarkA(page->unk_4);
        }
    }
}
