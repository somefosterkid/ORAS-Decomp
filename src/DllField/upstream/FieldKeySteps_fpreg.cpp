//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldKeySteps.cpp
#include "types.h"
#include "DllField/upstream/FieldKeySteps.h"

extern const u32 data_DllField_000FAB48[];
extern const Unk_DllField_CardRow_FieldKeySteps data_DllField_000FADFC[];
extern const u8 data_DllField_000F9E38[];

extern "C" {
bool f_DllField_0006C9AC(Unk_DllField_KeyPage_FieldKeySteps* a0);
void f_DllField_0006BF44(Unk_DllField_KeyPage_FieldKeySteps* a0, u32 a1);
bool f_DllField_0006B96C(void* a0);
void* f_DllField_000005C8(void* a0);
bool f_DllField_00000768(void* a0, const Unk_DllField_Text16_FieldKeySteps& a1);
void f_DllField_00070A74(void* a0, u32 a1);
void f_DllField_0007092C(void* a0);
void f_DllField_000B31C4(void* a0);
bool f_DllField_00003AF8(u8* a0);
void f_DllField_000743A0(Unk_DllField_TitleCard_FieldKeySteps* a0, const Unk_DllField_CardRow_FieldKeySteps* a1, u32 a2);
Unk_DllField_CardPart* f_DllField_00074310(Unk_DllField_TitleCard_FieldKeySteps* a0, u32 a1, u32 a2);
void f_DllField_00001270(void* a0, u32 a1, u32 a2);
void f_DllField_000742A8(Unk_DllField_TitleCard_FieldKeySteps* a0, u32 a1, u32 a2, u32 a3, u32 a4);
u32 f_DllField_00073794(Unk_DllField_TitleCard_FieldKeySteps* a0, const u8* a1, u32 a2);
void f_DllField_000741C4(Unk_DllField_TitleCard_FieldKeySteps* a0, const u8* a1, void** a2, u32 a3, u32 a4);
void f_DllField_00001280(void* a0, u32 a1);
void f_DllField_000699C4(Unk_DllField_TitleCard_FieldKeySteps* a0, u32 a1);
void f_DllField_00074630(Unk_DllField_TitleCard_FieldKeySteps* a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00001260(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
u32 f_DllField_000698DC(Unk_DllField_TitleCard_FieldKeySteps* a0);
void f_DllField_000697F0(Unk_DllField_TitleCard_FieldKeySteps* a0, u32 a1);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_0006D1EC(Unk_DllField_KeyPage_FieldKeySteps* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006CF10(Unk_DllField_Sight_FieldKeySteps* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_000B2F74(void* a0);
void f_DllField_0006C890(void* a0, u32 a1);
void f_DllField_0006C7D0(void* a0, u32 a1);
void f_DllField_0006A44C(Unk_DllField_KeyPage_FieldKeySteps* a0);
void f_DllField_0006A9EC(Unk_DllField_KeyPage_FieldKeySteps* a0);
void f_DllField_0006C308(Unk_DllField_KeyPage_FieldKeySteps* a0);
void f_DllField_0006A908(void* a0);
void f_DllField_0006C3EC(void* a0);
bool f_DllField_000007E8();
bool f_DllField_00000600(void* a0);
void f_DllField_00000810(u32 a0);
bool f_DllField_000016F0(void* a0, u32 a1);
}

static void SetRows(Unk_DllField_KeyPage_FieldKeySteps* page, u32 step, bool shown) {
    page->unk_A0 = step;
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], shown);
    }
    page->unk_9C = shown;
}

static void SetFrame(Unk_DllField_TitleCard_FieldKeySteps* card, Unk_DllField_CardPart* part) {
    if (part == 0) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    f_DllField_00001270(card->unk_4->unk_0, part->unk_10, 0x10000);
}
//! DllField:0x000CF6EC f_DllField_000CF6EC
extern "C" u32 f_DllField_000CF6EC(Unk_DllField_KeyPage_FieldKeySteps* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    if (f_DllField_0006B910(page->unk_48->unk_E0) != 0x59) {
        return 0x20;
    }
    Unk_DllField_InfoHold_FieldKeySteps* hold = page->unk_1C->unk_60;
    Unk_DllField_Named_FieldKeySteps* named = hold->unk_1C->unk_19C;
    void* store = f_DllField_000005C8(hold->unk_38);
    if (f_DllField_00000768(store, named->vf00())) {
        f_DllField_0006C7D0(page->unk_48->unk_E0, 0);
        return 0xB;
    }
    page->unk_B0 |= 0x20000000;
    SetRows(page, 0, false);
    return 1;
}

//! DllField:0x000D42C8 f_DllField_000D42C8
extern "C" void f_DllField_000D42C8(Unk_DllField_TitleCard_FieldKeySteps* card) {
    f_DllField_000743A0(card, data_DllField_000FADFC, 2);
    for (u32 i = 0; i < 2; ++i) {
        SetFrame(card, f_DllField_00074310(card, data_DllField_000FADFC[i].unk_0, data_DllField_000FADFC[i].unk_4));
        if (i != 0) {
            f_DllField_000742A8(card, data_DllField_000FADFC[i].unk_0, data_DllField_000FADFC[i].unk_4, 0x1A, 0);
        }
    }
    void** place = &card->unk_98;  // needed for the match
    u32 index = f_DllField_00073794(card, data_DllField_000F9E38, 1);
    f_DllField_000741C4(card, data_DllField_000F9E38, place, index, 1);
    f_DllField_00001280(card->unk_98, 0);
}
